# Stage 6 — Numerics + CUDA capstone + final integration

**Weeks:** Weeks 22–24 (Ch 27–30)

## Goals
- Compare numerical methods properly.
- Implement FD (1D) and MC with variance reduction.
- Add CUDA acceleration for MC.
- Finish as a portfolio-quality demo.

## Deliverables
- Notebooks:
  - `21_method_benchmarks.ipynb`
  - `22_fd_bs_pde.ipynb`
  - `23_mc_vr_lowdisc.ipynb`
  - `24_gpu_mc_report.ipynb`
- Produce: a final “mini desk demo” notebook + README screenshots.

## C++ focus
- Benchmark harness + profiling.
- 1D FD solver (Crank–Nicolson).
- MC engine with VR + Sobol sequence.

## CUDA focus
- CUDA MC kernel(s):
  - generate normals (or accept pre-generated)
  - simulate paths
  - compute payoffs
  - reduce to mean/variance
- Speed report vs C++ CPU and (optionally) QuantLib MC.

## QuantLib parallel
- QuantLib: compare FD/MC engines for vanilla; validate your outputs.

## AI-in-code
AI #1 & #2: fully integrated into CLI + notebooks.
- Surface QC is mandatory before calibration.
- NL tickets can create positions and run risk reports.

## Exit criteria
- GPU MC achieves clear speedup for large path counts.
- Final demo runs end-to-end from raw data → cleaned surface → pricing → risk → report.
