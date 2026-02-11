# Stage 0 — Setup and repo foundations

**Weeks:** Week 1 (plus 1–2 days before you start)

## Goals
- Create a consistent dev environment (Python + C++).
- Establish “research → library → test” workflow.
- Make data ingestion repeatable.

## Deliverables
- Notebook: `00_env_sanity.ipynb` (load data, plot, compute returns).
- Python module: `qf/data.py` + `qf/plots.py`.
- C++ skeleton: CMake project + `libqf` target.
- Tests: one Python test + one C++ test that run in CI (optional).

## C++ focus
- CMake + `include/qf/` headers.
- `qf::Payoff` interface + `CallPayoff`, `PutPayoff`.
- Deterministic RNG wrapper (seeded).

## CUDA focus
—

## QuantLib parallel
- Install QuantLib Python.
- Notebook cell: create `FlatForward` curve and print discount factors.

## AI-in-code
—

## Exit criteria
- You can run: `python -m pytest` and C++ tests.
- You can import QuantLib and build a trivial curve.
- You have one notebook that runs top-to-bottom.
