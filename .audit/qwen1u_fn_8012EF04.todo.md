# qwen1u — fn_8012EF04 CSE probe + fresh scope (lane FIED-13-A21, 90 min timebox)

Goal: (1) the named untried probe on fn_8012EF04 (88B, parked on the
lbl_80275AC0+0xC7 address-CSE wall, row 1916); (2) then census-then-carve a
fresh plain-first dance-class unit. Acceptance: dol_check.py --relink PASS,
0 differing bytes, config/GFEE01/build.sha1 unchanged.

- [ ] Claim commit + wip trailer
- [ ] fn_8012EF04 probe, variant budget 8: volatile-qualified base / split
      extern declaration spellings that break the value-numbering identity of
      the two lbl_80275AC0+0xC7 expressions. Do NOT re-run the 7 measured
      spellings. Land if a spelling matches; else revert byte-neutral + cite
      the honest negative with mechanism.
- [ ] Fresh scope: monster_800B34B0 (2,992B/3fns) or monster_801DF600
      (2,796B/6fns) — census-then-carve until timebox.
- [ ] Acceptance gate before any landing cite: configure.py && ninja &&
      dol_check.py --relink. Commit verified work BEFORE timebox expiry.