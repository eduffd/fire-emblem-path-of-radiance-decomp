#!/usr/bin/env node

import { spawn, spawnSync } from "node:child_process";
import { existsSync, mkdirSync, mkdtempSync, readFileSync, rmSync, writeFileSync } from "node:fs";
import { createServer } from "node:http";
import { createServer as createNetServer } from "node:net";
import { tmpdir } from "node:os";
import path from "node:path";
import { fileURLToPath } from "node:url";

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), "..");
const HTML_DIR = path.join(ROOT, "docs/doxygen/html");
const WIDTHS = [768, 1024, 1440];
const HEIGHT = 900;
const WARN_BASELINE = 7;

const sleep = (ms) => new Promise((resolve) => setTimeout(resolve, ms));

function log(message) {
  process.stdout.write(`${message}\n`);
}

function fail(message) {
  process.stderr.write(`FAIL: ${message}\n`);
}

function findChrome() {
  if (process.env.CHROME_BIN) return process.env.CHROME_BIN;
  if (process.env.CHROME_DEVTOOLS_AXI_EXECUTABLE_PATH) return process.env.CHROME_DEVTOOLS_AXI_EXECUTABLE_PATH;
  const candidates = [
    "/Applications/Google Chrome.app/Contents/MacOS/Google Chrome",
    "/Applications/Chromium.app/Contents/MacOS/Chromium",
  ];
  for (const name of ["google-chrome", "google-chrome-stable", "chromium", "chromium-browser"]) {
    for (const dir of (process.env.PATH || "").split(path.delimiter)) {
      candidates.push(path.join(dir, name));
    }
  }
  const found = candidates.find((candidate) => candidate && existsSync(candidate));
  if (!found) {
    throw new Error("Chrome not found. Set CHROME_BIN to the Chrome executable.");
  }
  return found;
}

function contentTypes(file) {
  const ext = path.extname(file).toLowerCase();
  return {
    ".html": "text/html; charset=utf-8",
    ".js": "text/javascript; charset=utf-8",
    ".css": "text/css; charset=utf-8",
    ".svg": "image/svg+xml",
    ".png": "image/png",
    ".json": "application/json; charset=utf-8",
    ".xml": "application/xml",
    ".ico": "image/x-icon",
    ".gif": "image/gif",
  }[ext] || "application/octet-stream";
}

async function serveDocs() {
  const server = createServer((req, res) => {
    const url = new URL(req.url, "http://127.0.0.1");
    let rel = decodeURIComponent(url.pathname);
    if (rel.endsWith("/")) rel += "index.html";
    const file = path.resolve(HTML_DIR, `.${rel}`);
    if (!file.startsWith(HTML_DIR + path.sep)) {
      res.writeHead(403).end();
      return;
    }
    try {
      const body = readFileSync(file);
      res.writeHead(200, { "Content-Type": contentTypes(file) });
      res.end(body);
    } catch {
      res.writeHead(404).end();
    }
  });
  await new Promise((resolve, reject) => {
    server.once("error", reject);
    server.listen(0, "127.0.0.1", resolve);
  });
  return server;
}

async function freePort() {
  const probe = createNetServer();
  await new Promise((resolve, reject) => {
    probe.once("error", reject);
    probe.listen(0, "127.0.0.1", resolve);
  });
  const port = probe.address().port;
  await new Promise((resolve) => probe.close(resolve));
  return port;
}

async function launchChrome(chromeBin, port, profileDir) {
  const args = [
    "--headless",
    "--disable-gpu",
    "--disable-dev-shm-usage",
    "--no-first-run",
    "--no-default-browser-check",
    "--remote-debugging-port=" + port,
    "--remote-allow-origins=*",
    "--user-data-dir=" + profileDir,
    "about:blank",
  ];
  const child = spawn(chromeBin, args, { stdio: "ignore" });
  let target = null;
  for (let i = 0; i < 120; i++) {
    await sleep(100);
    try {
      const response = await fetch(`http://127.0.0.1:${port}/json/list`);
      const targets = await response.json();
      target = targets.find((entry) => entry.type === "page" && entry.webSocketDebuggerUrl);
      if (target) break;
    } catch {
    }
  }
  if (!target) {
    child.kill("SIGKILL");
    throw new Error("Chrome did not expose a DevTools page target.");
  }
  return { child, target };
}

class CdpClient {
  constructor(ws) {
    this.ws = ws;
    this.nextId = 1;
    this.pending = new Map();
    this.events = new Map();
    this.exceptions = [];
    ws.addEventListener("message", (event) => {
      const message = JSON.parse(event.data);
      if (message.id && this.pending.has(message.id)) {
        const { resolve, reject } = this.pending.get(message.id);
        this.pending.delete(message.id);
        if (message.error) reject(new Error(`${message.error.code}: ${message.error.message}`));
        else resolve(message.result);
        return;
      }
      if (message.method === "Runtime.exceptionThrown") {
        const d = message.params.exceptionDetails;
        this.exceptions.push(d.exception?.description || d.text);
      }
      for (const handler of [...(this.events.get(message.method) || [])]) {
        handler(message.params);
      }
    });
  }

  send(method, params = {}) {
    const id = this.nextId++;
    return new Promise((resolve, reject) => {
      this.pending.set(id, { resolve, reject });
      this.ws.send(JSON.stringify({ id, method, params }));
    });
  }

  waitForEvent(method, timeout = 15000) {
    return new Promise((resolve, reject) => {
      const handler = (params) => {
        clearTimeout(timer);
        this.events.get(method)?.delete(handler);
        resolve(params);
      };
      const timer = setTimeout(() => {
        this.events.get(method)?.delete(handler);
        reject(new Error(`Timed out waiting for ${method}`));
      }, timeout);
      if (!this.events.has(method)) this.events.set(method, new Set());
      this.events.get(method).add(handler);
    });
  }

  async evaluate(expression) {
    const result = await this.send("Runtime.evaluate", {
      expression,
      returnByValue: true,
      awaitPromise: true,
    });
    if (result.exceptionDetails) {
      throw new Error(result.exceptionDetails.exception?.description || result.exceptionDetails.text);
    }
    return result.result.value;
  }

  async evaluateFunction(body) {
    return this.evaluate(`(${body})()`);
  }

  async waitForReady() {
    const deadline = Date.now() + 15000;
    while (Date.now() < deadline) {
      const state = await this.evaluate(
        `(() => document.readyState === "complete" && !!document.querySelector("#nav-tree .selected"))()`
      );
      if (state) {
        await sleep(300);
        return;
      }
      if (this.exceptions.length) {
        throw new Error("Page exception: " + this.exceptions.join(" | "));
      }
      await sleep(50);
    }
    throw new Error("Page did not finish loading.");
  }

  async screenshot(file) {
    const result = await this.send("Page.captureScreenshot", { format: "png", fromSurface: true });
    writeFileSync(file, Buffer.from(result.data, "base64"));
  }
}

async function connectPage(wsUrl) {
  const ws = new WebSocket(wsUrl);
  await new Promise((resolve, reject) => {
    ws.addEventListener("open", resolve, { once: true });
    ws.addEventListener("error", () => reject(new Error("DevTools WebSocket failed.")), { once: true });
  });
  const client = new CdpClient(ws);
  ws.addEventListener("close", () => {
    for (const { reject } of client.pending.values()) reject(new Error("DevTools WebSocket closed."));
    client.pending.clear();
  });
  await client.send("Runtime.enable");
  await client.send("Page.enable");
  return { ws, client };
}

function inspectPage() {
  const q = (selector) => document.querySelector(selector);
  const rect = (el) => {
    const b = el.getBoundingClientRect();
    return {
      x: +b.x.toFixed(1),
      y: +b.y.toFixed(1),
      w: +b.width.toFixed(1),
      h: +b.height.toFixed(1),
      right: +b.right.toFixed(1),
      bottom: +b.bottom.toFixed(1),
    };
  };
  const visibleIn = (el, container) => {
    if (!el || !container) return false;
    const b = el.getBoundingClientRect();
    const c = container.getBoundingClientRect();
    const s = getComputedStyle(el);
    return (
      b.width > 0 &&
      b.height > 0 &&
      s.display !== "none" &&
      s.visibility !== "hidden" &&
      s.opacity !== "0" &&
      b.left >= c.left - 0.5 &&
      b.right <= c.right + 0.5 &&
      b.top >= c.top - 0.5 &&
      b.bottom <= c.bottom + 0.5 &&
      b.bottom <= innerHeight + 0.5 &&
      b.right <= innerWidth + 0.5
    );
  };

  const top = q("#top");
  const titlearea = q("#titlearea");
  const mainNav = q("#main-nav");
  const searchBox = q("#MSearchBox");
  const searchField = q("#MSearchField");
  const toggle = q("doxygen-awesome-dark-mode-toggle");
  const themeSelection = q("#theme-selection");
  const sideNav = q("#side-nav");
  const navTree = q("#nav-tree");
  const pageNav = q("#page-nav");
  const content = q("#doc-content");
  const rootLi = q("#nav-tree-contents > ul > li");
  const selected = q("#nav-tree .selected");
  const rootLabel = rootLi?.querySelector(":scope > .item .label")?.textContent.trim() || "";
  const selectedLabel = selected?.querySelector(".label")?.textContent.trim() || "";

  const wide = innerWidth >= 1000;
  const tocCard = q("#page-nav .page-toc-card");
  const tocHeading = tocCard?.querySelector("h3.page-toc-title");
  const tocOutline = tocCard?.querySelector("ul.page-outline");
  const tocInline = q(".page-toc-inline");
  const inlineSummary = tocInline?.querySelector("summary");
  const inlineOutline = tocInline?.querySelector("ul.page-outline");

  let toggleToggled = false;
  if (toggle) {
    const before = document.documentElement.classList.contains("dark-mode");
    toggle.click();
    const after = document.documentElement.classList.contains("dark-mode");
    toggle.click();
    const restored = document.documentElement.classList.contains("dark-mode");
    toggleToggled = before === restored && after !== before;
  }

  const checks = {
    titleAreaNoClip:
      top.scrollWidth <= top.clientWidth + 1 &&
      top.scrollHeight <= top.clientHeight + 1 &&
      titlearea.scrollWidth <= titlearea.clientWidth + 1 &&
      rect(mainNav).bottom <= rect(top).bottom + 0.5,
    titleAreaHeight: rect(top).h === 140,
    searchBoxVisible: visibleIn(searchBox, top) && visibleIn(searchField, top) && !searchField.disabled,
    darkToggleVisible: visibleIn(toggle, top),
    darkToggleWorks: toggleToggled,
    noThemeSelector: !themeSelection && localStorage.getItem("theme-variant") === null,
    tocTitledBox: wide
      ? tocHeading?.textContent.trim() === "Table of Contents" &&
        !!tocOutline &&
        tocOutline.querySelectorAll("li").length > 1 &&
        visibleIn(tocCard, pageNav)
      : !!tocInline &&
        inlineSummary?.textContent.trim() === "Table of Contents" &&
        !!inlineOutline &&
        inlineOutline.querySelectorAll("li").length > 1 &&
        tocInline.open === true &&
        visibleIn(tocInline, content),
    tocPlacement: wide
      ? !!pageNav &&
        getComputedStyle(pageNav).display !== "none" &&
        !!tocInline &&
        getComputedStyle(tocInline).display === "none"
      : !!pageNav &&
        getComputedStyle(pageNav).display === "none" &&
        !!tocInline &&
        getComputedStyle(tocInline).display !== "none",
    navSelectedAbout:
      selectedLabel === "About" &&
      rootLabel.includes("Fire Emblem: Path of Radiance") &&
      !!rootLi &&
      rootLi.contains(selected),
    sidebarWidth: rect(sideNav).w >= 390 && rect(navTree).x === 0 && rect(content).x >= 390,
  };

  return {
    width: innerWidth,
    height: innerHeight,
    checks,
    details: {
      top: rect(top),
      titlearea: rect(titlearea),
      mainNav: rect(mainNav),
      searchBox: rect(searchBox),
      toggle: toggle ? rect(toggle) : null,
      sideNav: rect(sideNav),
      content: rect(content),
      pageNav: pageNav ? rect(pageNav) : null,
      tocHeading: tocHeading?.textContent.trim() || null,
      tocEntries: tocOutline?.querySelectorAll("li").length || 0,
      inlineSummary: inlineSummary?.textContent.trim() || null,
      inlineEntries: inlineOutline?.querySelectorAll("li").length || 0,
      navRoot: rootLabel,
      navSelected: selectedLabel,
      themeSelectionPresent: !!themeSelection,
    },
  };
}

function staticChecks() {
  const indexHtml = readFileSync(path.join(HTML_DIR, "index.html"), "utf8");
  const doxyfile = readFileSync(path.join(ROOT, "Doxyfile"), "utf8");
  return {
    "index has no theme-selection": !indexHtml.includes('id="theme-selection"'),
    "index has no toggle-alternative-theme.js": !indexHtml.includes("toggle-alternative-theme.js"),
    "index loads page-toc.js": indexHtml.includes("page-toc.js"),
    "Doxyfile includes overrides.css": doxyfile.includes("doxygen-awesome-css-2.5.0/overrides.css"),
    "Doxyfile loads page-toc.js": doxyfile.includes("doxygen-custom/page-toc.js"),
    "Doxyfile omits toggle-alternative-theme.js": !doxyfile.includes("toggle-alternative-theme.js"),
  };
}

function report(label, pass, details) {
  log(`${pass ? "PASS" : "FAIL"} ${label}${details ? ` ${details}` : ""}`);
  return pass;
}

async function main() {
  const stamp = new Date().toISOString().replace(/[-:]/g, "").replace(/\..*/, "Z");
  const evidenceDir = path.join(ROOT, ".verify", `docs-site-${stamp}`);
  mkdirSync(evidenceDir, { recursive: true });

  const build = spawnSync("doxygen", ["Doxyfile"], { cwd: ROOT, encoding: "utf8" });
  const warningLines = (build.stderr || "").split(/\r?\n/).filter((line) => line.includes("warning:"));
  const warnings = warningLines.length;
  let ok = true;
  ok = report("doxygen exit 0", build.status === 0, `exit=${build.status}`) && ok;
  ok = report(
    `doxygen warnings <= ${WARN_BASELINE}`,
    warnings <= WARN_BASELINE,
    `warnings=${warnings}`
  ) && ok;
  if (!existsSync(path.join(HTML_DIR, "index.html"))) {
    fail("docs/doxygen/html/index.html missing after doxygen run");
    process.exit(1);
  }

  const staticResults = staticChecks();
  for (const [label, pass] of Object.entries(staticResults)) {
    ok = report(label, pass) && ok;
  }

  const chromeBin = findChrome();
  const port = await freePort();
  const profileDir = mkdtempSync(path.join(tmpdir(), "docs-site-check-"));
  const server = await serveDocs();
  const docsPort = server.address().port;
  const url = `http://127.0.0.1:${docsPort}/index.html`;
  let chrome;
  let ws;
  try {
    const launched = await launchChrome(chromeBin, port, profileDir);
    chrome = launched.child;
    const connected = await connectPage(launched.target.webSocketDebuggerUrl);
    ws = connected.ws;
    const client = connected.client;

    let first = true;
    for (const width of WIDTHS) {
      await client.send("Emulation.setDeviceMetricsOverride", {
        width,
        height: HEIGHT,
        deviceScaleFactor: 1,
        mobile: false,
      });
      if (first) {
        const loaded = client.waitForEvent("Page.loadEventFired");
        await client.send("Page.navigate", { url });
        await loaded;
        first = false;
      } else {
        await client.evaluateFunction(`() => { localStorage.clear(); sessionStorage.clear(); return true; }`);
        const loaded = client.waitForEvent("Page.loadEventFired");
        await client.send("Page.reload", { ignoreCache: true });
        await loaded;
      }
      await client.waitForReady();
      const result = await client.evaluateFunction(inspectPage.toString());
      log(`viewport ${result.width}x${result.height}`);
      for (const [label, pass] of Object.entries(result.checks)) {
        ok = report(`${width}px ${label}`, pass, null) && ok;
      }
      if (!Object.values(result.checks).every(Boolean)) {
        log(`details ${width}px ${JSON.stringify(result.details)}`);
      }
      const shot = path.join(evidenceDir, `index-${width}.png`);
      await client.screenshot(shot);
      log(`screenshot ${shot}`);
    }
  } finally {
    ws?.close();
    if (chrome) {
      chrome.kill("SIGTERM");
      await Promise.race([
        new Promise((resolve) => chrome.once("exit", resolve)),
        sleep(2000).then(() => chrome.kill("SIGKILL")),
      ]);
    }
    await new Promise((resolve) => server.close(resolve));
    rmSync(profileDir, { recursive: true, force: true });
  }

  log(ok ? "RESULT PASS" : "RESULT FAIL");
  log(`evidence ${evidenceDir}`);
  process.exit(ok ? 0 : 1);
}

main().catch((error) => {
  fail(error.stack || error.message);
  process.exit(1);
});
