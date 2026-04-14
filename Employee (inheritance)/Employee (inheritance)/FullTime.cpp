#include "FullTime.h"
#include <iostream>

FullTime::FullTime()
    : Employee(), salaryPerYear(0.0)
{
}

double FullTime::calculateSalary() const
{
    return salaryPerYear / 12.0;
}

FullTime::FullTime(int id, std::string name, int seniority, double salaryPerYear)
    : Employee(id, name, seniority), salaryPerYear(salaryPerYear)
{
    this->setSalary(calculateSalary());
}

FullTime::FullTime(const FullTime& other)
    : Employee(other), salaryPerYear(other.salaryPerYear)
{
    this->setSalary(calculateSalary());
}

double FullTime::getSalaryPerYear() const
{
    return salaryPerYear;
}

void FullTime::setSalaryPerYear(double salaryPerYear)
{
    this->salaryPerYear = salaryPerYear;
    this->setSalary(calculateSalary());
}

std::istream& operator>>(std::istream& in, FullTime& emp)
{
    in >> (Employee&)emp;
    double salaryPerYear;
    std::cout << "Enter salary per year: ";
    in >> salaryPerYear;
    emp.setSalaryPerYear(salaryPerYear); // update member and computed salary
    return in;
}

std::ostream& operator<<(std::ostream& out, const FullTime& emp)
{
    out << (const Employee&)emp; 
    out << "Salary per Month: " << emp.getSalary() << std::endl;
    return out;
}
