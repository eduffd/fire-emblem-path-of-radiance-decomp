// SPDX-License-Identifier: MIT

class PageTableOfContents {
  static lastPageNavDisplay = null;

  static init() {
    window.addEventListener("load", () => {
      PageTableOfContents.setup();
    });
    window.addEventListener("resize", () => {
      PageTableOfContents.repairNavWidth();
    });
  }

  static setup() {
    const contents = document.getElementById("page-nav-contents");
    if (!contents) return;
    const outline = contents.querySelector("ul.page-outline");
    if (!outline) return;

    if (!contents.querySelector(".page-toc-card")) {
      const card = document.createElement("div");
      card.className = "page-toc-card";
      const title = document.createElement("h3");
      title.className = "page-toc-title";
      title.textContent = "Table of Contents";
      outline.remove();
      card.appendChild(title);
      card.appendChild(outline);
      contents.appendChild(card);
    }

    if (!document.querySelector(".page-toc-inline")) {
      const details = document.createElement("details");
      details.className = "page-toc-inline";

      const summary = document.createElement("summary");
      summary.textContent = "Table of Contents";
      details.appendChild(summary);

      const body = document.createElement("div");
      body.className = "page-toc-body";

      const clone = outline.cloneNode(true);
      PageTableOfContents.stripClone(clone);
      body.appendChild(clone);
      details.appendChild(body);

      if (outline.querySelectorAll("li").length <= 8) {
        details.open = true;
      }

      const mainContents = document.querySelector("div.contents");
      if (mainContents) {
        mainContents.insertBefore(details, mainContents.firstChild);
      }
    }

    const pagenav = document.getElementById("page-nav");
    if (pagenav) {
      PageTableOfContents.lastPageNavDisplay = getComputedStyle(pagenav).display;
    }
  }

  static stripClone(clone) {
    clone.removeAttribute("id");
    clone.querySelectorAll("[id]").forEach((element) => {
      element.removeAttribute("id");
    });
    const elements = [clone, ...clone.querySelectorAll("*")];
    elements.forEach((element) => {
      element.classList.remove("vis", "active", "aboveActive");
    });
  }

  static repairNavWidth() {
    const pagenav = document.getElementById("page-nav");
    if (!pagenav) return;
    const display = getComputedStyle(pagenav).display;
    const becameVisible = PageTableOfContents.lastPageNavDisplay === "none" && display !== "none";
    PageTableOfContents.lastPageNavDisplay = display;
    if (!becameVisible) return;
    pagenav.style.removeProperty("width");
    const container = document.getElementById("container");
    if (container) container.style.removeProperty("grid-template-columns");
  }
}
