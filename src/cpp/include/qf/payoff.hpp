#pragma once
#include <memory>

namespace qf {

struct Payoff {
    virtual ~Payoff() = default;
    virtual double operator()(double spot) const = 0;
};

struct CallPayoff final : Payoff {
    double k;
    explicit CallPayoff(double strike) : k(strike) {}
    double operator()(double spot) const override;
};

struct PutPayoff final : Payoff {
    double k;
    explicit PutPayoff(double strike) : k(strike) {}
    double operator()(double spot) const override;
};

} // namespace qf
