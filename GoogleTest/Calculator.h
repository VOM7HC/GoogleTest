#pragma once

#include <stdexcept>

class Calculator
{
public:
    int add(int left, int right) const
    {
        return left + right;
    }

    int divide(int dividend, int divisor) const
    {
        if (divisor == 0)
        {
            throw std::invalid_argument("divisor must not be zero");
        }

        return dividend / divisor;
    }
};

class NumberSource
{
public:
    virtual ~NumberSource() = default;
    virtual int next() = 0;
};

inline int sumNextTwo(NumberSource& source)
{
    return source.next() + source.next();
}
