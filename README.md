# Wilmott → Quant Dev Roadmap (Python + C++ + CUDA + QuantLib + AI-in-code)

This repo is a **learning + portfolio project** to work through *Paul Wilmott Introduces Quantitative Finance* while building:
- a research layer in **Python/Jupyter**
- a production-ish core library in **C++**
- a focused **CUDA Monte Carlo accelerator**
- **QuantLib** used in parallel (Python + C++)
- **two AI-in-the-code projects** (not just “use ChatGPT”)

## Start here
- **Schedule:** [`docs/schedule.md`](docs/schedule.md)
- **Stages (more detail):** [`docs/stages/`](docs/stages/)

## Suggested local setup
- Python: `uv` or `conda`
- C++: CMake + clang/gcc
- CUDA: nvcc (optional until late stage)
- QuantLib: install Python bindings + (optionally) build C++

## Repo layout
- `notebooks/` — chapter labs + plots + experiments
- `src/python/qf/` — reusable Python components
- `src/cpp/` — `libqf` core (pricing, curves, scenarios)
- `src/cuda/` — GPU Monte Carlo kernel(s)
- `tests/` — Python + C++ tests
- `docs/` — schedule + stage checklists
