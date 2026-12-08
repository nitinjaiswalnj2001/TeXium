# TeXium Roadmap

## Milestone 0: Engineering Foundation (`TASK 00A`)
- **Scope:** Repository structure, Git hygiene, CMake + C++20 + Qt 6 Widgets shell, headless smoke test, documentation, licensing evaluation, CI template.
- **Acceptance Criteria:** Clean out-of-source Debug/Release builds and passing `TeXiumSmokeTest` via CTest once Qt 6, CMake, and Ninja are installed.

## Milestone 1: Local Project & Core Model
- **Scope:** `core/` C++20 library for local project loading/saving, autosave, and recovery.
- **Acceptance Criteria:** Unit tests for project lifecycle, crash recovery, and `.tex` / `.bib` preservation.

## Milestone 2: Offline LaTeX Compilation & PDF Preview
- **Scope:** Evaluate and integrate offline LaTeX engine (Tectonic or TeX Live) and PDF viewer (Qt PDF or PDF.js).
- **Acceptance Criteria:** Compile a standard multi-file LaTeX article offline and render its PDF output with error diagnostics.

## Milestone 3: Dual-Mode Editing (Source + Visual)
- **Scope:** Evaluate and integrate Source editor and WYSIWYG Visual editor with loss-aware LaTeX source preservation.
- **Acceptance Criteria:** Round-trip edits between Source and Visual modes without corrupting unsupported LaTeX macros.

## Milestone 4: LAN & P2P Collaboration
- **Scope:** Evaluate Yjs CRDT over Qt Network / WebRTC for zero-cloud LAN and optional P2P collaboration.
- **Acceptance Criteria:** Concurrent multi-user editing on a local network with deterministic convergence.
