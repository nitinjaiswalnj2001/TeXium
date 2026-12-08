# Contributing to TeXium

Thank you for your interest in contributing to TeXium.

## Engineering Workflow

1. **Bounded tasks:** Changes should be focused, minimal, and aligned with the current milestone in [docs/roadmap.md](docs/roadmap.md).
2. **Code quality:**
   - Follow `.editorconfig` formatting rules (UTF-8, LF line endings, 4-space indentation for C++/CMake, 2-space for JSON/YAML/Markdown).
   - Target C++20 with clean, warning-free compilation.
   - Avoid unnecessary abstractions or speculative dependencies.
3. **Testing:**
   - Every new subsystem or bug fix must include automated tests runnable via `ctest`.
   - Prefer headless-compatible tests (`QT_QPA_PLATFORM=offscreen`) where practical.

## Git Hygiene

- Never commit build artifacts (`build/`, `out/`), IDE private settings, credentials, or downloaded binaries.
- Verify `git status --short` and `git diff --check` before committing.
- Write clear, descriptive commit messages that reflect genuine development history.

## Review Process

- All contributions are reviewed for correctness, maintainability, and license compatibility.
- AI-assisted contributions must be disclosed accurately in `docs/ai-development-log.md` and reviewed by a human maintainer before acceptance.
