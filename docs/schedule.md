# Complete 24-week schedule

Use this schedule as a **weekly checklist**. Each week produces something you can demo.

## Table
| Week | Book chapters | Learning goal | Jupyter / data deliverable | C++ deliverable | CUDA deliverable | QuantLib (parallel) | AI-in-code (inside repo) |
|---:|---|---|---|---|---|---|---|
| 1 | Ch 1–2: Products/Markets; Derivatives | Instruments, conventions, discounting intuition | Notebook: market data loader (prices + basic rates), returns, discount factors, payoff plots | Start `libqf`: conventions (day count, compounding), payoff classes | — | QuantLib Python: calendars/daycounters; simple `FlatForward` curve | — |
| 2 | Ch 3: Binomial Model | No-arbitrage pricing; risk-neutral prob; trees | Notebook: CRR tree European/Am options + convergence plots | C++: CRR tree pricer + unit tests | — | QuantLib: `BinomialVanillaEngine` compare price/greeks | — |
| 3 | Ch 4: Random Behavior of Assets | Returns, drift/vol estimation, stylized facts | Notebook: realized vol, EWMA vol, QQ plots; data sanity checks | C++: stats utilities (returns, rolling vol, EWMA) | — | QuantLib: RNG basics; verify Gaussian draws | — |
| 4 | Ch 5: Elementary Stochastic Calculus | BM, Ito intuition, SDE simulation | Notebook: simulate BM/GBM; validate mean/var; path visualizations | C++: GBM path generator (fast, deterministic RNG) | — | QuantLib: random sequences + path generation baseline | — |
| 5 | Ch 6: Black–Scholes Model | BS PDE setup + assumptions | Notebook: BS price via closed form; compare vs Monte Carlo | C++: BS closed-form + stable `norm_cdf` | — | QuantLib: `BlackScholesMertonProcess` + vanilla option pricing | — |
| 6 | Ch 7–8: PDEs; BS Formulae & Greeks | Greeks, implied vol, hedging types | Notebook: Greeks (analytic + FD), implied vol solver, parity checks | C++: implied vol solver (Brent) + Greeks; expose via `pybind11` | — | QuantLib: implied vol & Greeks; cross-check vs your code | — |
| 7 | Ch 9: Volatility Modeling Overview | Smiles/skews; estimators; GARCH intro | Notebook: IV surface from option chain; EWMA vs GARCH | C++: volatility estimator module + calibration hooks | — | QuantLib: `BlackVarianceSurface` starter | **AI #1 starts:** surface quote QC model |
| 8 | Ch 10: How to Delta Hedge | Discrete hedging PnL, vol mismatch | Notebook: delta-hedging simulator + hedging error analysis | C++: hedging simulator core (fast loops) | — | QuantLib: use engine Greeks to hedge; compare PnL | AI #1: train anomaly detector on surface features |
| 9 | Ch 11: Exotic & Path-dependent Options | Path dependence & payoffs | Notebook: Asian + lookback payoffs; MC pricing baseline | C++: path-dependent payoff framework + MC skeleton | — | QuantLib: Asian option if available | AI #1: integrate into pipeline (reject/repair quotes) |
| 10 | Ch 12: Multi-asset Options | Correlation, Cholesky, baskets | Notebook: correlated GBM; basket option MC pricing | C++: Cholesky + correlated path generator | — | QuantLib: multi-asset patterns where applicable | — |
| 11 | Ch 13: Barrier Options | Barriers, monitoring, sensitivity | Notebook: barrier MC vs PDE intuition; sensitivity | C++: barrier MC pricer (+ Brownian bridge optional) | — | QuantLib: barrier engine comparison | — |
| 12 | Ch 14: Fixed-income Products & Analysis | Yields, DV01, bootstrapping | Notebook: bootstrap curve (synthetic); PV/DV01 | C++: curve object (DF/zero/forward) + daycount | — | QuantLib: `PiecewiseYieldCurve` + compare forwards | — |
| 13 | Ch 15: Swaps | Swap cashflows, par rate | Notebook: vanilla swap PV + par rate | C++: swap schedule + PV engine | — | QuantLib: `VanillaSwap`, `Schedule`, `DiscountingSwapEngine` | **AI #2 starts:** NL trade ticket → structured trade |
| 14 | Ch 16–17: 1-factor IR models; Yield curve fitting | Short-rate models; fitting | Notebook: Vasicek/HW simulations; mean reversion | C++: Vasicek/HW sim + bond pricing hooks | — | QuantLib: Hull–White objects; toy calibration | AI #2: schema + validation + fallback rules |
| 15 | Ch 18: Interest Rate Derivatives | Caps/floors/swaptions basics | Notebook: caplet PV; basic cap pricing | C++: caplet PV + Black formula on forwards | — | QuantLib: cap/floor instruments + engines | AI #2: add “explain risk” from computed Greeks |
| 16 | Ch 19: HJM & BGM | Forward curve dynamics; PCA | Notebook: PCA on yields; 1–2 factor sim | C++: PCA utility + factor simulation | — | QuantLib: focus on curve/PCA comparisons | — |
| 17 | Ch 20–21: Gambling lessons; Portfolio mgmt | Kelly/Markowitz intuition | Notebook: frontier; shrinkage covariance | C++: portfolio optimizer utility | — | QuantLib: minimal | — |
| 18 | Ch 22: Value at Risk | VaR methods | Notebook: delta/gamma VaR + full reval toy | C++: fast scenario engine + PnL loop | — | QuantLib: repricing for scenarios | AI #1: detect VaR input anomalies (bad vols/corrs) |
| 19 | Ch 23: Credit Risk | Structural/intensity basics | Notebook: Merton DD toy; hazard curve demo | C++: hazard curve + risky PV toy | — | QuantLib: limited credit; use your code | AI #2: NL tickets for risky-bond toy |
| 20 | Ch 24–25: RiskMetrics/CreditMetrics; CrashMetrics | EWMA cov, stress | Notebook: EWMA covariance; stress tests | C++: EWMA covariance + stress engine | — | QuantLib: minimal | AI #1: productionize surface QC (audit log) |
| 21 | Ch 26: Derivatives **** Ups | Failure modes; guardrails | Notebook: monitoring dashboards; post-mortems | C++: robust validation + errors | — | QuantLib: guardrail patterns | AI #2: “ticket linter” suggests missing fields |
| 22 | Ch 27: Overview of Numerical Methods | Method selection + benchmarking | Notebook: accuracy/time comparisons | C++: benchmarking harness + profiling | — | QuantLib: engine comparisons | — |
| 23 | Ch 28: Finite-difference Methods | FD stability; American | Notebook: CN/implicit/explicit; early exercise | C++: 1D FD solver (CN) (+ PSOR optional) | — | QuantLib: FD engines validate | — |
| 24 | Ch 29–30: Monte Carlo; Numerical Integration | MC VR + low discrepancy | Notebook: antithetic/control; Sobol/Halton | C++: MC pricer VR + Sobol | **CUDA:** GPU MC for vanilla/basket + speed report | QuantLib: MC engines; compare CPU/GPU/QL | Final integration: both AI projects in CLI + demo |

## Completion rule (simple)
A week is “done” when you have:
1. a notebook in `notebooks/` with plots + discussion cells,
2. at least **3 unit tests** (Python or C++),
3. a QuantLib cross-check (where applicable),
4. a short note in the notebook: *what broke / what surprised me / what I’d change*.

## Two AI-in-the-code projects

### AI Project #1 — Option Surface Quote Cleaner (Weeks 7–20)
A module that ingests option chains and outputs:
- anomaly scores
- repaired/cleaned quotes
- an audit log (why a quote was rejected)

Implementation idea:
- feature engineering: moneyness, time-to-expiry, bid-ask width, IV, calendar/butterfly arb proxies
- model: IsolationForest or robust regression (start simple)
- output: `clean_chain.csv` + `qc_report.json`

### AI Project #2 — Natural-language Trade Ticket → Pricer (Weeks 13–24)
Given text like: “Buy 10k EURUSD 1M ATM straddle, vol=market, discounting=OIS”
produce:
- strict JSON trade schema
- deterministic pricing + Greeks
- short risk explanation text

Rule: LLM parses text + explains; **your engines compute all numbers**.
