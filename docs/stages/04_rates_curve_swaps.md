# Stage 4 — Rates: curves, swaps, IR models

**Weeks:** Weeks 12–16 (Ch 14–19)

## Goals
- Build and use yield curves.
- Price swaps and simple IR derivatives.
- Learn 1-factor IR models and PCA on yield changes.

## Deliverables
- Notebooks:
  - `11_curve_bootstrap.ipynb`
  - `12_swap_pricing.ipynb`
  - `13_hw_vasicek.ipynb`
  - `14_caplets_caps.ipynb`
  - `15_pca_yield_factors.ipynb`
- Produce: DV01 tables; swap par rate checks; PCA factor plots.

## C++ focus
- Curve object (DF/zero/forward) with day count.
- Swap schedule + cashflow PV.
- Short-rate sim module (Vasicek/HW).

## CUDA focus
—

## QuantLib parallel
- QuantLib: Piecewise curve + swaps; HW model objects; cap/floor engines.

## AI-in-code
**AI Project #2 starts:** NL ticket parser → structured trade JSON.
- Implement strict schema + validation.
- Deterministic pricing from your engines.

## Exit criteria
- Your swap PV matches QuantLib on a toy curve.
- Your curve gives consistent DF/zero/forward relationships.
- You can parse at least 20 sample tickets into valid JSON.
