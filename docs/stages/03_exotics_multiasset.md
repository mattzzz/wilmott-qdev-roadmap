# Stage 3 — Exotics and multi-asset Monte Carlo

**Weeks:** Weeks 9–11 (Ch 11–13)

## Goals
- Generalize payoff handling.
- Price path-dependent and barrier options by MC.
- Add correlated assets for baskets.

## Deliverables
- Notebooks:
  - `08_asian_lookback_mc.ipynb`
  - `09_correlated_basket_mc.ipynb`
  - `10_barrier_mc.ipynb`
- Report: MC confidence intervals and variance reduction comparisons.

## C++ focus
- Path-dependent payoff framework.
- MC engine with:
  - antithetic
  - control variate (use BS as control)
- Correlated path generation (Cholesky).

## CUDA focus
—

## QuantLib parallel
- QuantLib: compare Asian/barrier where supported; otherwise compare primitives (paths/RNG).

## AI-in-code
AI #1: integrate QC into the surface-building notebook so calibration uses cleaned data.

## Exit criteria
- Your MC prices have correct confidence intervals and sensible convergence.
- Basket correlation impacts price in the right direction.
- Your code handles 10k–100k paths without becoming unusably slow.
