#ifndef PAYMENTPROCESSOR_H
#define PAYMENTPROCESSOR_H

#include <iostream>
#include <string>

class PaymentProcessor {
public:
    void processPayment(const std::string& paymentDetails) {
        std::cout << "Payment processed using: " << paymentDetails << "\n";
    }
};

#endif