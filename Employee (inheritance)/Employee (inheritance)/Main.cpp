#include <iostream>
#include <vector>
#include "Employee.h"
#include "FullTime.h"
#include "PartTime.h"

int main() {

    std::vector<Employee*> employees;

    employees.push_back(new FullTime(101, "Aharon", 5, 144000));

    employees.push_back(new PartTime(202, "Rivka", 2, 50, 160));

    for (const auto& emp : employees) {
        std::cout << "Name: " << emp->getName()
            << " | Monthly Salary: " << emp->calculateSalary() << std::endl;
    }

    for (auto emp : employees) {
        delete emp;
    }
    employees.clear();

    return 0;
}