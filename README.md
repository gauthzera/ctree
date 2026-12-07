# ctree

A lightweight command-line utility written in C, inspired by the Unix `tree` command.

The project aims to display directories and files in a hierarchical tree structure while exploring Linux filesystems, recursive algorithms, and systems programming.

## Project Status

Current version: **v0.1 — Command-Line Interface**

The project is under active development.

## Features

- Command-line argument parsing.
- Currently working directory (.) as the default path.
- Help option.
- Argument validation.

## Build

Requirements:

- Linux
- GCC
- GNU Make

```bash
make
```

## Usage

```bash
./ctree
./ctree [directory]
./ctree --help
```

The current version accepts and displays the specified directory path. Directory traversal is not yet implemented.

## Roadmap

- [x] v0.1 — Command-line interface
- [ ] v0.2 — Directory reading
- [ ] v0.3 — Recursive directory traversal
- [ ] v0.4 — Tree visualization
- [ ] v0.5 — Sorting and directory statistics
- [ ] v0.6 — Testing and refinements

## Clean

```bash
make clean
```

## License

This project is licensed under the MIT License.
