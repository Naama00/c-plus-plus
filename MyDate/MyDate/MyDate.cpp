
#include <iostream>
#include <string>
#include "MyDate.h"

MyDate::MyDate(int day, int month, int year)
{
	if (day < 1 || day>30)
	{
		std::cout << "Invalid day, setting to default value 1" << std::endl;
		this->day = 1;
	}
	else
		this->day = day;

	if (month < 1 || month>12)
	{
		std::cout << "Invalid month, setting to default value 1" << std::endl;
		this->month = 1;
	}
	else
		this->month = month;
	if (year < 1920 || year>2099)
	{
		std::cout << "Invalid year, setting to default value 1920" << std::endl;
		this->year = 1920;
	}
	else
		this->year = year;
}

MyDate::MyDate(const MyDate& other) : day(other.day), month(other.month), year(other.year)
{
	std::cout << "Copy Constructor called" << std::endl;
}

MyDate::MyDate(MyDate&& other) noexcept : day(other.day), month(other.month), year(other.year)
{
	std::cout << "Move Constructor called" << std::endl;
	other.day = 1;
	other.month = 1;
	other.year = 1920;
}
void MyDate::setDate(int day, int month, int year)
{
	if (day >= 1 && day <= 30 && month >= 1 && month <= 12 && year >= 1920 && year <= 2099)
	{
		this->day = day;
		this->month = month;
		this->year = year;
	}
}
MyDate& MyDate::operator++()
{
	day++;
	if (day > 30) {
		day = 1;
		month++;
		if (month > 12) {
			month = 1;
			year++;
			if (year > 2099) {
				day = 1;
				month = 1;
				year = 1920; 
			}	
		}
	}
	return *this;
}
MyDate MyDate::operator++(int)
{
	MyDate temp = *this;
	++(*this);
	return temp;
}
MyDate& MyDate::operator+=(int daysToAdd) {
	day += daysToAdd;
	while (day > 30) {
		day -= 30;
		month++;

		if (month > 12) {
			month = 1;
			year++;
		}
	}
	if (year > 2099) {
		day = 1;
		month = 1;
		year = 1920;
	}
	return *this;
}
bool MyDate::operator>(const MyDate& other) const {
	if (year != other.year) return year > other.year;
	if (month != other.month) return month > other.month;
	return day > other.day;
}
bool MyDate::operator<(const MyDate& other) const {
	if (year != other.year) return year > other.year;
	if (month != other.month) return month > other.month;
	return day < other.day;
}
bool MyDate::operator==(const MyDate& other) const
{
	return year == other.year && month == other.month && day == other.day;
	
}
void MyDate::print() const
{
	std::cout << day << "/" << month << "/" << year << std::endl;
}




int main()
{
	std::cout << std::boolalpha;
    int day, month, year;
    int actionCode;
    bool running = true;
    std::cout << "Enter a date (day month year): ";
    std::cin >> day >> month >> year;
    MyDate date(day, month, year);
    std::cout << "Current date: ";
    date.print();
    std::cout << std::endl;
    while (running) {
        std::cout << "Enter an action code(1-7, to finish: -1): ";
        std::cin >> actionCode;
        switch (actionCode) {
        case 1: 
            std::cout << "Enter a date (day month year): ";
            std::cin >> day >> month >> year;
            date.setDate(day, month, year);
            std::cout << "Updated date: ";
            date.print();
            std::cout << std::endl;
            break;
        case 2:
            std::cout << "Prefix increment: ";
            (++date).print();
            std::cout << std::endl;
            break;
        case 3: 
            std::cout << "Postfix increment: ";
            (date++).print();
            std::cout << std::endl;
            break;
        case 4:
            int daysToAdd;
            std::cout << "Enter # days: ";
            std::cin >> daysToAdd;
            std::cout << "Result of +=: ";
            (date += daysToAdd).print();
            std::cout << std::endl;
            break;
        case 5:
        {
            std::cout << "Enter a date to compare (>): ";
            std::cin >> day >> month >> year;
            MyDate otherDate(day, month, year);
            std::cout << "Is current date > input date? " << (date > otherDate) << std::endl;
        }
        break;
        case 6:
        {
            std::cout << "Enter a date to compare (<): ";
            std::cin >> day >> month >> year;
            MyDate otherDate(day, month, year);
            std::cout << "Is current date < input date? " << (date < otherDate) << std::endl;
        }
        break;
        case 7:
        {
            std::cout << "Enter a date to compare (==): ";
            std::cin >> day >> month >> year;
            MyDate otherDate(day, month, year);
            std::cout << "Is current date == input date? " << (date == otherDate) << std::endl;
        }
        break;

        case -1:
            running = false;
            std::cout << "Exiting program." << std::endl;
            break;
        default:
            std::cout << "Invalid action code." << std::endl;
            break;
        }
    }
	return 0;
}
