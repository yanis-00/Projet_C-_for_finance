#include "Option.h"

Option::Option(double expiry) : _expiry(expiry) {
}

double Option::getExpiry() {
    return _expiry;
}

double Option::payoffPath(std::vector<double> prices) {
    return payoff(prices.back());
}

bool Option::isAmericanOption() {
    return false;
}

bool Option::isAsianOption() {
    return false;
}
