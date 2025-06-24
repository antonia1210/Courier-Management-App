#pragma once
#include <string>
#include <sstream>
#include <fstream>
#include <iostream>
#include <vector>
class Agent
{
private:
	std::string name;
	std::vector <std::string> streets;
	double x;
	double y;
	double radius;
	friend std::istream& operator>>(std::istream& is, Agent& agent);
public:
	Agent() :name(""), streets({}), x(0), y(0), radius(0) {}
	Agent(std::string n, std::vector <std::string>& s, double X, double Y, int R) : name(n), streets(s), x(X), y(Y), radius(R) {}
	std::string get_name() { return name; }
	std::vector<std::string> get_streets() { return streets; }
	double get_x() { return x; }
	double get_y() { return y; }
	double get_radius() { return radius; }

};

