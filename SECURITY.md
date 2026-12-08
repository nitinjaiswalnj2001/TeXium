# Security Policy

## Reporting a Vulnerability

TeXium is in early development. If you discover a security vulnerability, please report it privately to the repository maintainer via GitHub Security Advisories (once enabled) or by contacting the maintainer directly rather than opening a public issue.

## Security Considerations for Future Subsystems

Because TeXium will process untrusted LaTeX documents, bibliographies, and eventually peer-to-peer collaboration data:

1. **Untrusted TeX Input:** LaTeX engines (e.g., TeX Live, Tectonic) can execute shell commands if `--shell-escape` is enabled. TeXium must disable shell-escape by default and treat all external `.tex` / `.bib` inputs as untrusted.
2. **Embedded Web Views (if adopted):** Any future use of Qt WebEngine for editors or previews must strictly isolate local file access and disable arbitrary remote code execution.
3. **LAN / P2P Collaboration:** Future networking must authenticate peers explicitly and validate all incoming CRDT/document payloads.
