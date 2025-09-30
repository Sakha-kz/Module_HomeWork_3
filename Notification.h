#ifndef NOTIFICATION_H
#define NOTIFICATION_H

#include <string>
#include <iostream>

class IMessageSender {
public:
    virtual ~IMessageSender() = default;
    virtual void send(const std::string& message) = 0;
};

class EmailSender : public IMessageSender {
public:
    void send(const std::string& message) override {
        std::cout << "Email sent: " << message << "\n";
    }
};

class SmsSender : public IMessageSender {
public:
    void send(const std::string& message) override {
        std::cout << "SMS sent: " << message << "\n";
    }
};

class NotificationService {
private:
    IMessageSender& sender;
public:
    NotificationService(IMessageSender& s) : sender(s) {}
    void sendNotification(const std::string& message) {
        sender.send(message);
    }
};

#endif