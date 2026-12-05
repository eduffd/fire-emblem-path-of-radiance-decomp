# Doc prune — todo (2026-12-05)

Deliverable: every unstructured agent-facing file in the repo classified
(delete / convert-to-check / keep), enforceable rules moved into
CI/lints/tests, root instructions shrunk to what checks cannot catch,
and an ablation eval over the remaining text with a pre-registered rule.

- [ ] git pull (done: e3f8919e, clean tree)
- [ ] Inventory: byte size + classification + owner/check status per file
- [ ] Inventory the prose INSIDE kept files line by line; tag each block
      R (restates code), E (enforceable), J (judgment), X (historical)
- [ ] Prune and enforce: add checks first, delete dead prose second,
      shrink root instructions last
- [ ] Prove the new checks fail on the real past mistakes (fixtures)
- [ ] Ablation eval A/B/C, 3 replicates per condition, clean commits
      differing only in the text under test
- [ ] Blinded judging (separate judge model + probe tests); leak audit
      from the transcripts
- [ ] Scorecard + delete what fails the pre-registered prune rule
- [ ] Turn recurring failure modes into tests/lints, not prose
- [ ] Land on a branch, PR, babysit CI

skip: none
