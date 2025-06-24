#pragma once
#include <string>
#include <sstream>
#include <fstream>
#include <iostream>
class Parcel
{
private:
	std::string name;
	std::string street;
	int number;
	double x;
	double y;
	bool status;
	friend std::istream& operator>>(std::istream& is, Parcel& parcel);
public:
	Parcel() :name(""), street(""), number(0), x(0), y(0), status(false) {}
	Parcel(std::string n, std::string s, int nr, double X, double Y, bool stat) : name(n), street(s), number(nr), x(X), y(Y), status(stat) {}
	std::string get_name() { return name; }
	std::string get_street() { return street; }
	int get_number() { return number; }
	double get_x() { return x; }
	double get_y(){ return y; }
	bool get_status() { return status; }
	void set_status(bool n) { status = n; }
	std::string to_string() { return name + "," + street + "," + std::to_string(number) + "," + std::to_string(x) + "," + std::to_string(y)  + "," + std::to_string(status); }
};

