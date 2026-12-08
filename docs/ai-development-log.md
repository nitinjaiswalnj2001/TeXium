# AI Development Log

## TASK 00A — Engineering Foundation (2026-12-08)

- **AI Agent & Model:** Antigravity (Gemini 4 Hydrogen)
- **Nature & Scope of Assistance:**
  - Inspected local Windows environment, Git state, and toolchain availability.
  - Created repository structure, `.gitignore`, `.gitattributes`, `.editorconfig`.
  - Authored `CMakeLists.txt`, `CMakePresets.json`, `apps/desktop/` Qt 6 Widgets foundation, and `tests/smoke_test.cpp`.
  - Authored project documentation (`README.md`, `CONTRIBUTING.md`, `SECURITY.md`, `docs/*`) and `.github/workflows/ci.yml`.
- **Tests Executed:**
  - `git check-ignore` validation on representative ignored and tracked paths.
  - CMake configure, build, and `ctest` were **NOT** executed because CMake, Ninja, and Qt 6 are not installed in the local environment.
- **Human Review Status:**
  - **Pending.** Project owner has not yet reviewed or committed these changes.

## TASK 00B — Toolchain Validation & CI Repair (2026-12-08)

- **AI Agent & Model:** Antigravity (Gemini 4 Hydrogen)
- **Nature & Scope of Assistance:**
  - Audited local Windows toolchain (confirmed MSVC Build Tools, CMake, Ninja, and Qt 6 are absent).
  - Diagnosed Windows CI failure (MinGW/GCC 15.2 vs Qt `win64_msvc2022_64` ABI mismatch) and macOS CI failure (`QTBUG-137687` `AGL` framework removed in newer macOS SDKs).
  - Updated `.github/workflows/ci.yml` to use `ilammy/msvc-dev-cmd@v1` on Windows and Qt `6.8.4` across all platforms.
  - Hardened `CMakeLists.txt`, `apps/desktop/CMakeLists.txt`, `apps/desktop/MainWindow.cpp`, `tests/CMakeLists.txt`, `tests/smoke_test.cpp`, and `.gitignore`.
  - Updated `docs/licensing-evaluation.md` (Qt PDF LGPLv3/GPLv2 + PDFium), `README.md`, and `docs/joss-readiness.md`.
- **Tests Executed:**
  - `git check-ignore`, `git status`, `git diff --check`, `git diff --stat`.
  - Local CMake/CTest **BLOCKED** (missing MSVC Build Tools, CMake, Ninja, Qt 6).
- **Human Review Status:**
  - **Pending.** Project owner has not yet reviewed or committed these changes.

## TASK 00B-FIX — CI Dependency Repair & Foundation Completion (2026-12-08)

- **AI Agent & Model:** Antigravity (Gemini 4 Hydrogen)
- **Nature & Scope of Assistance:**
  - Diagnosed Qt 6.8.4 CI failure (commercial-only LTS patch release unavailable in public binary mirrors).
  - Updated `.github/workflows/ci.yml` to use publicly available Qt `6.11.3` across Windows (`win64_msvc2022_64`), Linux, and macOS, and avoided duplicate branch/PR triggers.
  - Fixed `.gitignore` regression (`/local-data/*.db`), added `#include <QMenu>` to `tests/smoke_test.cpp`, and quoted list-based warning flags in `apps/desktop/CMakeLists.txt`.
  - Updated `README.md` and `docs/joss-readiness.md`.
- **Tests Executed:**
  - `git check-ignore` on all required ignored/preserved paths, `git status --short`, `git diff --check`, `git diff --stat`.
  - Local CMake/CTest **BLOCKED** (missing MSVC Build Tools, CMake, Ninja, Qt 6).
- **Human Review Status:**
  - **Pending.** Project owner has not yet reviewed or committed these changes.
