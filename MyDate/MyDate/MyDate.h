#pragma once
class MyDate
{
public:
	int day;
	int month;
	int year;
	MyDate(int day=1,int month=1,int year=1920);
	MyDate(const MyDate& other);
	MyDate(MyDate&& other) noexcept;
	void setDate(int day, int month, int year);
	MyDate& operator++();
	MyDate operator++(int);
	MyDate& operator+=(int);
	bool operator>(const MyDate& other) const;
	bool operator<(const MyDate& other) const;
	bool operator==(const MyDate& other) const;
	void print() const;
};