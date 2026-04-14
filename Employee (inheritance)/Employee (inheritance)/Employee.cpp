#include "Employee.h"

Employee::Employee()
{
	id = 0;
	name = "";
	seniority = 0;
	salary = 0.0;
}

Employee::Employee(int id, std::string name, int seniority)
{
	this->id = id;
	this->name = name;
	this->seniority = seniority;
	this->salary =0;
}

Employee::Employee(const Employee& other)
{
	this->id = other.id;
	this->name = other.name;
	this->seniority = other.seniority;
	this->salary = other.salary;
}

int Employee::getId() const
{
	return this->id;
}

std::string Employee::getName() const
{
	return name;
}

int Employee::getSeniority() const
{
	return this->seniority;
}

double Employee::getSalary() const
{
	return this->salary;
}

void Employee::setId(int id)
{
	this->id = id;
}

void Employee::setName(std::string name)
{
	this->name = name;
}

void Employee::setSeniority(int seniority)
{
	this->seniority = seniority;
}

void Employee::setSalary(double salary)
{
	this->salary = salary;
}

double Employee::salaryAfterBonus() const
{
	return 0.0;
}

std::istream& operator>>(std::istream& in, Employee& emp) {
	std::cout << "Enter ID: ";
	in >> emp.id;

	std::cout << "Enter Name: ";
	in.ignore();
	std::getline(in, emp.name);

	std::cout << "Enter Seniority: ";
	in >> emp.seniority;

	return in;
}

std::ostream& operator<<(std::ostream& out, const Employee& emp)
{
	out << "Employee Details:\n";
	out << "ID: " << emp.id << "\n";
	out << "Name: " << emp.name << "\n";
	out << "Seniority: " << emp.seniority << "\n";
	return out;
}