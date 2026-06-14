# Mini Hexdump

A small hexdump utility written in C.

The program reads a file in binary mode and displays its contents as hexadecimal bytes together with their file offsets.

## Features

* Read files using buffered I/O
* Display file offsets
* Display raw bytes in hexadecimal format
* Handle file-related errors
* Command-line interface

## Example

Input file:

```text
AB
```

Output:

```text
Offset      Bytes
-----------------------------------------------------------
00000000    41 42 0a
```

## Building

```bash
gcc -g -O0 hexdump.c -o hexdump
```

## Usage

```bash
./hexdump <file>
```

Example:

```bash
./hexdump test.txt
```

## Technical Concepts

This project exercises several low-level programming concepts:

* C file I/O (`fopen`, `fread`, `fclose`)
* Error handling (`ferror`, `perror`)
* Arrays and pointers
* Binary data processing
* Command-line arguments (`argc`, `argv`)
* Hexadecimal data representation
* Debugging with GDB

## Related Notes

Additional development notes and lessons learned can be found in `LEARNINGS.md`.

