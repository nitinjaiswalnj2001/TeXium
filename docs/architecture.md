# TeXium Architecture

## Proposed Modular Structure

TeXium is organized into distinct layers to keep the native desktop shell decoupled from future document-processing and collaboration engines:

- `apps/desktop/`: Native Qt 6 Widgets desktop application (`MainWindow`, menus, workspace container, status bar).
- `core/` *(future)*: Pure C++20 domain logic (project model, loss-aware AST/source synchronization, history, recovery).
- `tests/`: Automated unit and integration tests using CTest.

## Native Application Responsibilities

The native desktop shell is responsible for:
- Application lifecycle, window management, and OS integration (menus, file dialogs, native look and feel).
- Hosting the dual-mode workspace (Source + PDF mode and Visual mode).
- Managing local project state, autosave, and recovery.

## Unresolved Choices (Future Evaluation)

The following components are intentionally **not** finalized in `TASK 00A`:
- **Source Editor:** CodeMirror 6 vs. Monaco (via Qt WebEngine/WebChannel) vs. native Qt editor.
- **Visual WYSIWYG Editor:** ProseMirror / Tiptap vs. custom native canvas.
- **LaTeX Compiler:** Tectonic vs. bundled TeX Live.
- **PDF Renderer:** Qt PDF vs. PDF.js.
- **Collaboration:** Yjs CRDT over Qt Network / WebRTC.
- **Local Storage:** SQLite vs. file-based project storage.

## Rationale for Preserving Original LaTeX Source

Scientific authors rely on exact LaTeX semantics, custom macros, and journal-specific templates. Any visual editing mode must operate with **loss-aware synchronization** so that unsupported or custom LaTeX constructs are preserved verbatim rather than silently rewritten or stripped.
