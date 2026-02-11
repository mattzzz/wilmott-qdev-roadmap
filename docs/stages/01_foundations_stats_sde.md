# Stage 1 — Stats, randomness, and SDE simulation

**Weeks:** Weeks 2–4 (Ch 3–5)

## Goals
- Get comfortable with no-arbitrage in a tree.
- Build intuition for randomness in prices.
- Simulate BM/GBM correctly and reproducibly.

## Deliverables
- Notebooks:
  - `01_crr_tree.ipynb`
  - `02_returns_stylized_facts.ipynb`
  - `03_bm_gbm_sim.ipynb`
- Data: daily OHLCV + returns + realized vol tables saved as parquet.

## C++ focus
- CRR tree pricer + tests (put-call parity bounds, monotonicity).
- Stats utilities: rolling vol, EWMA.
- GBM path generator (fast loop + vector storage).

## CUDA focus
—

## QuantLib parallel
- QuantLib: price a vanilla option via binomial engine; compare to your tree.
- QuantLib RNG: sanity-check distribution of samples.

## AI-in-code
—

## Exit criteria
- Tree convergence plot matches QuantLib within tolerance.
- GBM terminal distribution matches theory (mean/var) within tolerance.
- At least 10 unit tests across C++/Python.
