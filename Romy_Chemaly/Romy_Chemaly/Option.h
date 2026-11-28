#pragma once

#include <vector>

class Option {
private:
    double _expiry;

public:
    Option(double expiry);
    virtual ~Option() = default;
    double getExpiry();
    virtual double payoff(double z) = 0;
    virtual bool isAmericanOption();

    virtual double payoffPath(std::vector<double> prices);
    virtual bool isAsianOption();
};
