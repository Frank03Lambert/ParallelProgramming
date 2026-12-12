# ParallelProgramming
Repository for Parallel Programming Course 2026/27

## Layout
```
Code/        my own programs, grouped by course part
Material/    downloaded course material (local only, not tracked by git)
  0_Introduction/   agenda, intro, C lecture, lab environment
  1_OpenMP/         Lectures/ (00-17), Reviews/ (X1, X2), Examples/, Exercises/
  2_MPI_Part1/      Lectures/ (00-05), Exercises/ (C-sources + solutions)
  3_MPI_Part2/      Lectures/ (06-10), Exercises/ (MiniApps + solutions)
  4_Exam/           past exam
```
Exercise archives are kept next to their extracted folders.

## Compile
clang -fopenmp input.c -o output.out
clang++ -fopenmp input.cpp -o output.out
