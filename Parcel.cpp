#include "Parcel.h"

std::istream& operator>>(std::istream& is, Parcel& parcel)
{
	std::string line;
	if (!std::getline(is, line))
		return is;
	std::istringstream ss(line);
	std::getline(ss, parcel.name, ';');
	std::getline(ss, parcel.street, ';');
	std::string nr_s, x_s, y_s, st_s;
	std::getline(ss, nr_s, ';');
	std::getline(ss, x_s, ';');
	std::getline(ss, y_s, ';');
	std::getline(ss, st_s, ';');
	parcel.number = stoi(nr_s);
	parcel.x = stod(x_s);
	parcel.y = stod(y_s);
	if (st_s == "false")
		parcel.status = false;
	else parcel.status = true;
	return is;
}
