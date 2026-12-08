# ADR 0001: Desktop Framework (C++20 and Qt 6 Widgets)

- **Status:** Provisional
- **Date:** 2026-12-08

## Context

TeXium requires a cross-platform native desktop application (Windows, macOS, Linux) with low memory overhead, offline-first reliability, and the ability to embed or host rich text/PDF components in the future.

## Decision

Use **C++20** with **Qt 6 Widgets** and **CMake**.

## Alternatives Considered

- **Electron / Tauri (Web-first):** Easier web editor integration, but higher baseline memory usage and weaker native C++ integration for local LaTeX/CRDT engines.
- **Qt Quick (QML):** Strong for fluid animations, but Qt Widgets provides more mature desktop menus, docks, and standard OS ergonomics for a document-centric IDE.

## Tradeoffs

- **Pros:** Native performance, mature cross-platform desktop UI, CMake-native build system, strong C++20 ecosystem.
- **Cons:** Qt 6 has a larger SDK footprint and requires careful LGPL/GPL license compliance (see [docs/licensing-evaluation.md](../licensing-evaluation.md)).
