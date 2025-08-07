# VKTL Language Support for nvim-treesitter

This document explains how to add VKTL (.tl files) language support to nvim-treesitter.

## Overview

This repository provides a Tree-sitter grammar for the VKTL (TL) language along with the necessary query files for nvim-treesitter integration.

## Files Included

The `queries/` directory contains the following query files for nvim-treesitter:

- `highlights.scm` - Syntax highlighting rules
- `locals.scm` - Local variable definitions and scopes
- `folds.scm` - Code folding support
- `indents.scm` - Indentation rules
- `textobjects.scm` - Text object definitions
- `injections.scm` - Language injection support (minimal for VKTL)

## Integration with nvim-treesitter

### Option 1: Adding to nvim-treesitter (Recommended)

To add VKTL support to the main nvim-treesitter plugin:

1. Copy the `queries/` directory to `nvim-treesitter/queries/vktl/`
2. Add parser configuration to nvim-treesitter's language list
3. Install the parser: `:TSInstall vktl`

### Option 2: Local Installation

For local development or testing:

1. Clone this repository
2. Add the path to your tree-sitter configuration
3. Copy queries to your local nvim configuration

### Configuration

The grammar is configured in `tree-sitter.json` with:
- Language name: `vktl`
- File extension: `.tl`
- Scope: `source.vktl`

## Features Supported

The syntax highlighting includes:

- **Comments**: Line (`//`) and block (`/* */`) comments
- **Section headers**: `---types---` and `---functions---`
- **Annotations**: `@readwrite`, `@read`, `@write`
- **Constructor names**: Function and type definitions
- **Magic numbers**: Hex constants with `#` prefix (e.g., `#75a7f68e`)
- **Hash type**: Standalone `#` as type alias for int (e.g., `fields_mask:#`)
- **Built-in types**: `int`, `long`, `double`, `float`, `string`, `Bool`, `True`, `true`
- **Type names**: Custom type identifiers
- **Parameters**: Function/type parameters
- **Generic types**: Type parameters and applications
- **Operators and punctuation**: `=`, `;`, `:`, brackets, etc.

## Example VKTL Code

```tl
// VKTL language example
---types---

// Basic type definition
point x:int y:int = Point;

// Type with magic number
int#a8509bda ? = Int;

// Generic type
vector#1cb5c415 {t:Type} # [t] = Vector t;

---functions---

// Function with annotation and hash type
@readwrite statshouse.getTagMappingBootstrap#75a7f68e
    fields_mask:#
    header: (statshouse.commonProxyHeader fields_mask)
     = statshouse.GetTagMappingBootstrapResult;

@read getValue#12345678 = Int;
```

## Testing

Run `tree-sitter test` in this directory to verify the grammar and queries work correctly.

## Contributing

When modifying the queries, ensure they follow the nvim-treesitter standards:
- Use appropriate capture names from the nvim-treesitter documentation
- Format queries with proper indentation (2 spaces per level)
- Test changes with `tree-sitter highlight` and `tree-sitter test` 