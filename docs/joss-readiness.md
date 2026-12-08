# JOSS Readiness Assessment

Target journal: [Journal of Open Source Software (JOSS)](https://joss.theoj.org/)

## Scientific Research Relevance
TeXium addresses a practical gap in scientific writing: researchers need an offline-first, privacy-preserving, dual-mode (LaTeX source + WYSIWYG) writing environment that works without cloud accounts or proprietary lock-in.

## Related Software
- **Overleaf:** Cloud-hosted collaborative LaTeX editor (requires server/account).
- **TeXstudio / TeXworks:** Native LaTeX editors, but lack Word-like WYSIWYG mode and built-in LAN/P2P collaboration.
- **LyX:** Document processor with its own `.lyx` format rather than lossless native `.tex` preservation.

## JOSS Eligibility Checklist (Current Status)
- [ ] **Approved OSI-compliant open-source license** (Pending owner approval; Apache-2.0 recommended in `docs/licensing-evaluation.md`).
- [ ] **Substantial scholarly software** (Not yet met; currently at `TASK 00B` foundation).
- [ ] **Genuine public development history** (Started with `TASK 00A` baseline commit `9af6dd0`; full JOSS sustained-history requirement not yet met).
- [ ] **Automated tests & reproducible benchmarks** (Smoke test passes on Linux CI; Windows/macOS CI fixes pending re-run).
- [ ] **Documentation** (`README.md`, `CONTRIBUTING.md`, `SECURITY.md`, architecture docs started).
- [ ] **Research adoption / evaluation** (Planned for later milestones).

*TeXium is NOT yet eligible for JOSS submission.*
