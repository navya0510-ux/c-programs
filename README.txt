STRUCTURED PROGRAMMING IN C - GITHUB PRACTICALS

Folder structure:
- Practical_1/ through Practical_30/: one folder for each experiment.
- Each folder contains Practical_N.c and Aim_and_Details.txt.
- The repository root contains Structured_Programming_Practical_File.pdf.

The C source files were extracted from the supplied practical-file PDF and checked with GCC using C99 syntax-only validation.
The PDF is included as supplied and retains its embedded practical/output images. Please verify that the output screenshots in the PDF meet your instructor's requirements before submission.

How to compile a practical:
    gcc Practical_N.c -o Practical_N
    ./Practical_N

For programs using math.h (for example Practical_9 and Practical_12), compile with:
    gcc Practical_N.c -o Practical_N -lm
