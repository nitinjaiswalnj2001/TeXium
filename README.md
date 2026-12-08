# TeXium

> **Early Development Disclaimer:** TeXium is in its initial engineering foundation phase (`TASK 00A`). It is not yet ready for production scientific writing. No LaTeX compiler, source editor, WYSIWYG engine, PDF renderer, or collaboration subsystem is implemented yet.

TeXium is a cross-platform, offline-first scientific writing desktop application designed for researchers, students, and technical authors.

## Project Purpose & Vision

TeXium aims to combine:
- **Offline-first local projects** with self-contained installation on Windows, macOS, and Linux.
- **Dual-mode editing**: an Overleaf-style LaTeX source editor with PDF preview alongside a Word-like WYSIWYG visual editor, with loss-aware switching that preserves the original LaTeX source.
- **Local-first collaboration**: LAN collaboration without internet or cloud accounts, plus optional peer-to-peer remote collaboration.

SaaS, web applications, cloud hosting, and commercial infrastructure are out of scope.

## Current Implementation Status

- **Completed in TASK 00A & 00B:**
  - Repository structure, Git hygiene (`.gitignore`, `.gitattributes`, `.editorconfig`).
  - Target-based CMake build system (`CMakeLists.txt`, `CMakePresets.json`) targeting C++20 and Qt 6.5+ Widgets.
  - Minimal native desktop shell (`apps/desktop/`) with `MainWindow`, menu bar, status bar, and clearly labeled Source + PDF / Visual mode placeholders.
  - Headless-compatible smoke test (`tests/smoke_test.cpp`) integrated with CTest (verifying menu actions, checked states, status bar, and clean shutdown).
  - Architecture, roadmap, licensing evaluation, JOSS readiness, and AI development log documentation.
  - GitHub Actions CI workflow (`.github/workflows/ci.yml`): Linux Debug/Release verified remotely on baseline; Windows (MSVC x64 + Qt 6.11.3) and macOS (Qt 6.11.3) fixes prepared and awaiting CI re-run (Qt 6.8.4 was replaced because it is a commercial-only LTS release).
- **Local Windows status:** Not yet compiled/executed locally because Visual Studio Build Tools (MSVC), CMake, Ninja, and Qt 6 are not currently installed on this machine.

## Build and Test Instructions

### Prerequisites
- C++20 compiler (e.g., MSVC, GCC/MinGW-w64 UCRT64, or Clang)
- CMake >= 3.21
- Ninja
- Qt 6 (Widgets module)

### Configure, Build, and Test (using CMake Presets)

```bash
cmake --preset default-debug
cmake --build --preset debug
ctest --preset debug
```

For Release builds:

```bash
cmake --preset default-release
cmake --build --preset release
ctest --preset release
```

*Note: Build and test execution have not yet been verified on this machine due to missing CMake, Ninja, and Qt 6.*

## License

License selection is currently under evaluation (see [docs/licensing-evaluation.md](docs/licensing-evaluation.md)). No `LICENSE` file has been finalized yet.
