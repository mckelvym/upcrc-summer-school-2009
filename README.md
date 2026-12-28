# UPCRC Summer School 2009

## About

OpenMP and TBB test programs and lab work from the UPCRC Illinois Summer School on Multicore Programming (June 2009).

## Context

The summer school had lectures and labs on parallel programming with OpenMP, Intel Threading Building Blocks (TBB), Intel Ct, Java, CUDA and vectorization.

This repository has the test programs and the lab makefiles. The lecture slides, the lab code and the lab solutions are not in this repository (see [Credits](#credits)).

The lectures were by Marc Snir (introduction, shared-memory multithreading, programming models), Clay Breshears (OpenMP, TBB, debugging and tuning), Danny Dig (parallelism with Java, refactoring), James Brodman (Ct), David Padua (data-parallel programming, implicit parallelism), Wen-mei Hwu (CUDA), Daniel Moth (Visual Studio 2010) and Bob Kuhn (roadmap).

## Test programs

Each program in [`tests`](tests) fills an array of 10,000,000 `long` values. An inner loop of 100 iterations makes each element take more time. The program prints the time of each run in milliseconds.

- [`serial_test.C`](tests/serial_test/serial_test.C): the serial loop only.
- [`omp_test.C`](tests/omp_test/omp_test.C): the serial loop, then the same loop with `#pragma omp parallel for`.
- [`tbb_test.C`](tests/tbb_test/tbb_test.C): the serial loop, then the same loop with the TBB `parallel_for` and a `blocked_range`.
- [`tbb_test_basic.C`](tests/tbb_test/tbb_test_basic.C): the serial loop and the `task_scheduler_init` line, without the parallel loop. Its comment says that `task_scheduler_init` makes serial code faster.

Each folder has a `makefile` and an `env.sh`. The `env.sh` scripts set the stack size to unlimited. The OpenMP script also sets `OMP_NUM_THREADS` to the number of processors in `/proc/cpuinfo`.

To run a test on Linux:

1. Go to the folder of the test.
2. Type `make`.
3. Type `. env.sh`.
4. Run the program, for example `./omp_test`.

Known limitations:

- The array is on the stack (80 MB). The program stops with a segmentation fault if the stack limit is smaller. On macOS, the maximum stack limit is 64 MB, so the programs do not run.
- In `tbb_test_basic.C`, the `task_scheduler_init` line comes after the timed loop. Thus it cannot change the time that the program prints.

## Lab makefiles

[`labs/omp`](labs/omp) and [`labs/tbb`](labs/tbb) have makefiles for the OpenMP and TBB labs. `makefile` uses `g++`, and `makefile_icc` uses the Intel compiler `icc`. Both use lowercase names for the lab source files.

Known limitation:

- The lab source files are not in this repository, so the makefiles do not build anything here.

## Credits

The lecture slides and the lab materials are by the summer school presenters. The CUDA lab kit is by NVIDIA, and the Ct lab material is by Intel.
