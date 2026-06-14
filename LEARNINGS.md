# Learnings

This document summarizes the concepts I explored while developing the Mini Hexdump project.

## Lessons Learned

* Implemented a basic hexdump utility in C using standard library functions such as `fopen()`, `fread()`, and `fclose()`.
* Improved understanding of file I/O and buffered input processing.
* Learned how to process binary data using `unsigned char` buffers and why signedness matters when working with raw bytes.
* Gained experience with fixed-size arrays, pointer arithmetic, and memory layout in C.
* Learned to distinguish between endianness and byte order in files.
* Practiced reading Linux man pages and translating API documentation into working code.
* Learned how to use return values and error handling mechanisms such as `ferror()`, `perror()`, `EXIT_SUCCESS`, and `EXIT_FAILURE`.
* Improved debugging skills using GDB, including stack inspection, register analysis, stepping through assembly instructions, and correlating C source code with generated machine code.
* Developed a better understanding of the x86-64 System V ABI, function arguments, return values, and stack frame organization.
* Learned how compiler-generated assembly relates to high-level C constructs such as loops, local variables, and function calls.

## Relevance for Security Engineering

Although this is a simple utility, the project helped build foundational knowledge required for low-level security work. Understanding how programs read data, manage memory, use the stack, and interact with operating system APIs is essential for reverse engineering, vulnerability research, exploit analysis, and malware analysis.

