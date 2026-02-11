# Stage 2 — Black–Scholes, Greeks, implied vol, hedging

**Weeks:** Weeks 5–8 (Ch 6–10)

## Goals
- Implement BS pricing and Greeks robustly.
- Build an implied vol solver that doesn’t blow up.
- Simulate discrete delta hedging and understand sources of error.
- Start the IV surface pipeline.

## Deliverables
- Notebooks:
  - `04_bs_pricer.ipynb`
  - `05_greeks_and_iv.ipynb`
  - `06_delta_hedge_sim.ipynb`
  - `07_iv_surface_starter.ipynb`
- Produce: an IV smile plot + hedging error distributions.

## C++ focus
- BS closed-form + Greeks.
- Implied vol via Brent + good bracketing.
- `pybind11` wrapper exposing C++ BS + IV into Python.

## CUDA focus
—

## QuantLib parallel
- QuantLib: vanilla engine prices + Greeks; compare to your C++.
- QuantLib implied vol: confirm root-finding results.

## AI-in-code
**AI Project #1 starts:** build quote features + anomaly scoring prototype.
- Add `qf/ai_surface_qc.py` with a train + score API.
- Save `qc_report.json` each run.

## Exit criteria
- Your IV solver agrees with QuantLib for a test set.
- Hedging simulator reproduces expected patterns (more hedges → lower error; wrong vol → bias).
- AI QC model produces a ranked list of suspicious quotes with reasons.
