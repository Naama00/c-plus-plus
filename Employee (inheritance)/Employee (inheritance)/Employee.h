#pragma once
#include <iostream>
#include <string>
class Employee
{
	private:
	int id;
	std::string name;
	int seniority;
	double salary;
public:
	//empty constructor
	Employee();
	//parameterized constructor
	Employee(int id, std::string name, int seniority);
	//copy constructor
	Employee(const Employee& other);
	//destructor
	virtual ~Employee() {}
	//getters
	int getId() const;
	std::string getName() const;
	int getSeniority() const;
	double getSalary() const;
	//setters
	void setId(int id);
	void setName(std::string name);
	void setSeniority(int seniority);
	void setSalary(double salary);
	//functions
	double salaryAfterBonus() const;
	virtual double calculateSalary() const = 0;
	friend std::istream& operator>>(std::istream& in, Employee& emp);
	friend std::ostream& operator<<(std::ostream& out, const Employee& emp);
};


