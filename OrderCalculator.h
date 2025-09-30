#ifndef ORDERCALCULATOR_H
#define ORDERCALCULATOR_H

#include "Order.h"

class OrderCalculator {
public:
    double calculateTotalPrice(const Order& order) const {
        return order.getQuantity() * order.getPrice() * 0.9; // скидка 10%
    }
};

#endif