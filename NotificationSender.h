#ifndef NOTIFICATIONSENDER_H
#define NOTIFICATIONSENDER_H

#include <iostream>
#include <string>

class NotificationSender {
public:
    void sendConfirmationEmail(const std::string& email) {
        std::cout << "Confirmation email sent to: " << email << "\n";
    }
};

#endif