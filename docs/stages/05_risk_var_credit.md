# Stage 5 — Risk: portfolios, VaR, stress, credit basics

**Weeks:** Weeks 17–21 (Ch 20–26)

## Goals
- Build portfolio/risk plumbing.
- Implement VaR methods and scenario generation.
- Add basic credit-risk toys.
- Harden the system with guardrails.

## Deliverables
- Notebooks:
  - `16_portfolio_frontier.ipynb`
  - `17_var_engine.ipynb`
  - `18_stress_testing.ipynb`
  - `19_credit_toys.ipynb`
  - `20_failure_modes.ipynb`
- Produce: daily risk report for a mock portfolio.

## C++ focus
- Scenario engine (fast loops).
- Delta/gamma VaR and (toy) full reval.
- EWMA covariance.
- Guardrails: bounds, validation, error messages.

## CUDA focus
—

## QuantLib parallel
- QuantLib: repricing for scenarios when feasible; otherwise use as cross-checks for components.

## AI-in-code
AI #1: flag bad inputs for risk (vol/corr anomalies) + audit logs.
AI #2: add “ticket linter” and “risk explanation” text output.

## Exit criteria
- A one-click notebook generates a risk report.
- VaR engine produces stable results under seed control.
- Guardrails catch obviously bad inputs with clear messages.
