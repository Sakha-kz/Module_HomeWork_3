#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>


class Employee {
protected:
    std::string name;
    double baseSalary;
public:
    Employee(const std::string& n, double salary) : name(n), baseSalary(salary) {}
    virtual ~Employee() = default;
    virtual double calculateSalary() const = 0;
    std::string getName() const { return name; }
};


class PermanentEmployee : public Employee {
public:
    using Employee::Employee;
    double calculateSalary() const override { return baseSalary * 1.2; }
};


class ContractEmployee : public Employee {
public:
    using Employee::Employee;
    double calculateSalary() const override { return baseSalary * 1.1; }
};


class InternEmployee : public Employee {
public:
    using Employee::Employee;
    double calculateSalary() const override { return baseSalary * 0.8; }
};


class FreelancerEmployee : public Employee {
public:
    using Employee::Employee;
    double calculateSalary() const override { return baseSalary * 0.5; }
};

#endif