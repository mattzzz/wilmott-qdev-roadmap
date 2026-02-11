#include "qf/payoff.hpp"
#include <algorithm>

namespace qf {

double CallPayoff::operator()(double spot) const {
    return std::max(spot - k, 0.0);
}

double PutPayoff::operator()(double spot) const {
    return std::max(k - spot, 0.0);
}

} // namespace qf
