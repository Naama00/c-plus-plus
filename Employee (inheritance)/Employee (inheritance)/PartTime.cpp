#include "PartTime.h"
#include <iostream>

PartTime::PartTime()
	: Employee(), hoursWorked(0), salaryPerHour(0.0)
{
}

PartTime::PartTime(int id, std::string name, int seniority, double salaryPerHour, int hoursWorked)
	: Employee(id, name, seniority), hoursWorked(hoursWorked), salaryPerHour(salaryPerHour)
{
	this->setSalary(calculateSalary());
}

PartTime::PartTime(const PartTime& other)
	: Employee(other), hoursWorked(other.hoursWorked), salaryPerHour(other.salaryPerHour)
{
	this->setSalary(calculateSalary());
}

double PartTime::getSalaryPerHour() const
{
    return this->salaryPerHour;
}

void PartTime::setSalaryPerHour(double salaryPerHour)
{
	this->salaryPerHour = salaryPerHour;
	this->setSalary(calculateSalary());
}

int PartTime::getHoursWorked() const
{
    return this->hoursWorked;
}

void PartTime::setHoursWorked(int hoursWorked)
{
	this->hoursWorked = hoursWorked;
	this->setSalary(calculateSalary());
}

double PartTime::calculateSalary() const
{
      return hoursWorked * salaryPerHour; 
}


std::istream& operator>>(std::istream& in, PartTime& emp)
{
    in >> (Employee&)emp;
    double salaryPerHour;
    std::cout << "Enter salary per hour: ";
    in >> salaryPerHour;
    int hoursWorked;
    std::cout << "Enter hours worked: ";
    in >> hoursWorked;
    emp.setSalaryPerHour(salaryPerHour);
    emp.setHoursWorked(hoursWorked);
    return in;
}

std::ostream& operator<<(std::ostream& out, const PartTime& emp)
{
    out << (const Employee&)emp;
    out << "Hours Worked: " << emp.getHoursWorked() << std::endl;
    out << "Salary per Month: " << emp.getSalary() << std::endl;
    return out;
}

