#pragma once
#include "Employee.h"
#include <string>

class PartTime : public Employee
{
private:
    int hoursWorked;
    double salaryPerHour;
public:
    PartTime();
    PartTime(int id, std::string name, int seniority, double salaryPerHour, int hoursWorked);
    PartTime(const PartTime& other);
    double getSalaryPerHour() const;
    void setSalaryPerHour(double salaryPerHour);
    int getHoursWorked() const;
    void setHoursWorked(int hoursWorked);
    double calculateSalary() const override;
};
