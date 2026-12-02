# cuda-from-scratch

An eight-week trial of GPU performance engineering: writing kernels from scratch, benchmarking them, and finding out why they are slow.

## Hardware

- GPU: NVIDIA GeForce RTX 4070 SUPER
- Environment: WSL2 (Ubuntu) on Windows 11

## Layout

| Folder | Weeks | Goal |
|---|---|---|
| [01-cpp-baseline](01-cpp-baseline) | 1-2 | C++ basics and a timed CPU matrix multiply |
| [02-cuda-core](02-cuda-core) | 3-5 | GPU matmul and convolution |
| [03-performance](03-performance) | 6-7 | Attention kernel, profiled and compared against PyTorch |
| [04-capstone](04-capstone) | 8 | Fix one bottleneck in a real model |

## Benchmarks

One row per result. Every week ends with at least one new row.

| Date | Kernel | Problem size | Baseline | Mine | Speedup | Notes |
|---|---|---|---|---|---|---|
| | | | | | | |

## Notes

What I learned each week, and anything that was slower than expected and why.
