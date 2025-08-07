# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

This is a Tree-sitter grammar for the VKTL (TL) language - a typed schema language used by VK for describing API interfaces. The project provides parsing support across multiple language bindings (C, Go, Node.js, Python, Rust, Swift) and includes nvim-treesitter integration.

## Development Commands

**Grammar Development:**
- `tree-sitter generate` - Generate parser from grammar.js
- `tree-sitter test` - Run parser tests using corpus files
- `tree-sitter playground` - Interactive testing environment
- `npm run start` - Build WASM and start playground (same as above)

**Building & Testing:**
- `make` - Build C library (static and shared)
- `make test` - Run tree-sitter tests
- `npm test` - Run Node.js binding tests
- `cargo test` - Run Rust binding tests
- `go test ./...` - Run Go binding tests

**Node.js Specific:**
- `npm install` - Install dependencies and build native bindings
- `npm run prestart` - Build WASM version only

## Architecture

**Core Grammar (`grammar.js`):**
The grammar defines the VKTL language structure with these key components:
- **Sections**: `---types---` and `---functions---` delimiters
- **Declarations**: Combined combinator and function definitions with the pattern: `[annotation] [name] [magic] [generics] [params] = result_type;`
- **Type System**: Built-ins (int, string, Bool), generics, vectors, dictionaries, optional types
- **Comments**: Line (`//`) and block (`/* */`) style

**Key Grammar Conflicts:**
The grammar defines conflicts between:
- `generic_type_application` vs `parenthesized_type`
- `bracket_expression` vs `type_expr`  
- `generic_param` vs `type_expr`

**Generated Files (`src/`):**
- `parser.c` - Generated C parser (auto-generated from grammar.js)
- `grammar.json` - Grammar representation (auto-generated)
- `node-types.json` - AST node definitions (auto-generated)

**Language Bindings (`bindings/`):**
Each subdirectory contains complete binding for that language with tests. All follow similar patterns but use language-specific conventions.

**Query Files (`queries/`):**
Tree-sitter query files for nvim-treesitter integration:
- `highlights.scm` - Syntax highlighting patterns
- `locals.scm`, `folds.scm`, `indents.scm`, `textobjects.scm`, `injections.scm`

**Test Corpus (`corpus/`):**
Test files in tree-sitter corpus format with expected AST outputs. Each test has input TL code and expected parse tree structure.

## VKTL Language Features

**Magic Numbers**: Hex constants with `#` prefix (e.g., `#75a7f68e`) used as type identifiers
**Hash Type**: Standalone `#` represents an int type for field masks
**Annotations**: `@readwrite`, `@read`, `@write` for access control
**Field Masks**: Conditional fields using syntax like `field_mask.0?`
**Generic Types**: Type parameters in `{param:Type}` syntax
**Namespaced Types**: Dot-separated identifiers like `statshouse.Result`

## File Regeneration

When modifying `grammar.js`:
1. Run `tree-sitter generate` to regenerate `src/parser.c`, `src/grammar.json`, and `src/node-types.json`
2. Test changes with `tree-sitter test`
3. Update query files if new node types are added

## Multi-Language Support

The project supports 6 language bindings. Each has its own build system:
- **C**: Makefile-based
- **Go**: Go modules with cgo
- **Node.js**: node-gyp with native bindings  
- **Python**: setuptools with C extensions
- **Rust**: Cargo with build script
- **Swift**: Package.swift with C interop