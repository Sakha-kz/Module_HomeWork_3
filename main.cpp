#include <iostream>
#include "Order.h"
#include "OrderCalculator.h"
#include "PaymentProcessor.h"
#include "NotificationSender.h"
#include "Employee.h"
#include "Printer.h"
#include "Notification.h"

int main() {
    std::cout << " SRP \n";
    Order order("Laptop", 2, 1000.0);
    OrderCalculator calc;
    double total = calc.calculateTotalPrice(order);
    std::cout << "Total price: " << total << "\n";

    PaymentProcessor payment;
    payment.processPayment("Credit Card");

    NotificationSender notify;
    notify.sendConfirmationEmail("test@example.com");

    std::cout << "\n OCP \n";
    PermanentEmployee e1("Берик", 1000);
    ContractEmployee e2("Боб", 1000);
    InternEmployee e3("Серик", 1000);
    FreelancerEmployee e4("Кек", 1000);

    std::cout << e1.getName() << " ЗП: " << e1.calculateSalary() << "\n";
    std::cout << e2.getName() << " ЗП: " << e2.calculateSalary() << "\n";
    std::cout << e3.getName() << " ЗП: " << e3.calculateSalary() << "\n";
    std::cout << e4.getName() << " ЗП: " << e4.calculateSalary() << "\n";

    std::cout << "\n ISP \n";
    AllInOnePrinter aio;
    aio.print("Report");
    aio.scan("Document");
    aio.fax("FaxDoc");

    BasicPrinter basic;
    basic.print("Invoice");

    std::cout << "\n DIP \n";
    EmailSender email;
    NotificationService notif1(email);
    notif1.sendNotification("Order shipped!");

    SmsSender sms;
    NotificationService notif2(sms);
    notif2.sendNotification("Your code is 1234");

    return 0;
}