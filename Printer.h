#ifndef PRINTER_H
#define PRINTER_H

#include <iostream>
#include <string>

class IPrint {
public:
    virtual ~IPrint() = default;
    virtual void print(const std::string& content) = 0;
};

class IScan {
public:
    virtual ~IScan() = default;
    virtual void scan(const std::string& content) = 0;
};

class IFax {
public:
    virtual ~IFax() = default;
    virtual void fax(const std::string& content) = 0;
};


class AllInOnePrinter : public IPrint, public IScan, public IFax {
public:
    void print(const std::string& content) override {
        std::cout << "Printing: " << content << "\n";
    }
    void scan(const std::string& content) override {
        std::cout << "Scanning: " << content << "\n";
    }
    void fax(const std::string& content) override {
        std::cout << "Faxing: " << content << "\n";
    }
};


class BasicPrinter : public IPrint {
public:
    void print(const std::string& content) override {
        std::cout << "Printing: " << content << "\n";
    }
};

#endif