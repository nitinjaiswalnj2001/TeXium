# Licensing Evaluation

*Status: Provisional evaluation for project owner approval. No `LICENSE` file has been created yet.*

## Qt 6 Module Licensing

Qt 6 is dual-licensed (Commercial and Open Source). Under the open-source offering, **not all Qt modules have the same license**:

- **LGPLv3 / GPLv2 / GPLv3:** Core modules including `QtCore`, `QtGui`, `QtWidgets`, `QtNetwork`, and `QtWebEngine` (note: Qt WebEngine also bundles Chromium third-party components with their own notices).
- **GPLv3-only (or Commercial):** Certain add-on modules (e.g., `QtCharts`, `QtDataVisualization`, `QtPDF` depending on module/version—must be verified per module before adoption).

## Dynamic Linking & Redistribution Implications

- Using **LGPLv3** Qt modules via **dynamic linking** (shipping `.dll` / `.so` / `.dylib` alongside the executable) allows TeXium to be licensed under a permissive license (e.g., MIT or Apache-2.0) **provided** users can replace the LGPLv3 Qt libraries, and required copyright/license notices are included in installers.
- Static linking against LGPLv3 Qt modules would require providing object files or adopting a GPL-compatible license.

## Project License Comparison

| License | Pros | Cons |
| :--- | :--- | :--- |
| **MIT** | Simple, permissive, widely accepted by JOSS and industry. | No explicit patent grant. |
| **Apache-2.0** | Permissive, includes explicit patent grant, JOSS-approved, compatible with LGPLv3 dynamic linking. | Slightly more verbose than MIT; incompatible with GPLv2-only (compatible with GPLv3). |
| **GPL-3.0-or-later** | Strong copyleft; simplifies static linking with Qt. | Restricts downstream commercial/proprietary reuse. |

## Recommendation

Recommend **Apache-2.0** (or **MIT** if simplicity is preferred) for TeXium's own codebase, paired with **dynamic linking** against LGPLv3 Qt 6 modules. Avoid GPLv3-only Qt add-on modules unless the project switches to GPL-3.0-or-later.
