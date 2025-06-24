#include "Agent.h"

std::istream& operator>>(std::istream& is, Agent& agent)
{
	std::string line;
	if (!std::getline(is, line))
		return is;
	agent.streets.clear();
	std::istringstream ss(line);
	std::getline(ss, agent.name, ';');
	std::string streets;
	std::getline(ss, streets, ';');
	std::istringstream ss1(streets);
	std::string street;
	while (std::getline(ss1, street, ',')) {
		agent.streets.push_back(street);
	}
	std::string x_s, y_s, rad_s;
	std::getline(ss, x_s, ';');
	std::getline(ss, y_s, ';');
	std::getline(ss, rad_s, ';');
	agent.x = stod(x_s);
	agent.y = stod(y_s);
	agent.radius = stod(rad_s);
	return is;
}
