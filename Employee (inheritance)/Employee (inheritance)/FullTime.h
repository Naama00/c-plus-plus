#pragma once
#include "Employee.h"
class FullTime : public Employee
{
private:
	double salaryPerYear;
public:
	FullTime();
	FullTime(int id, std::string name, int seniority, double salaryPerYear);
	FullTime(const FullTime& other);
	double getSalaryPerYear() const;
	void setSalaryPerYear(double salaryPerYear);
	virtual double calculateSalary() const override;
};

