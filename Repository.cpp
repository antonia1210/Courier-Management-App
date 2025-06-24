#include "Repository.h"

void Repository::load_agents()
{
	std::ifstream fin("agents.txt");
	if (!fin.is_open()) {
		std::cerr << "error";
		return;
	}
	Agent agent;
	while (fin >> agent) {
		agents.push_back(new Agent(agent));
	}
	fin.close();
}

void Repository::load_parcels()
{
	std::ifstream fin("parcels.txt");
	if (!fin.is_open()) {
		std::cerr << "error";
		return;
	}
	Parcel parcel;
	while (fin >> parcel) {
		parcels.push_back(new Parcel(parcel));
	}
	fin.close();
}

std::vector<Agent*> Repository::get_agents()
{
	return agents;
}

std::vector<Parcel*> Repository::get_parcels()
{
	return parcels;
}

std::vector<Parcel*> Repository::get_parcels_for_agent(Agent* agent)
{

	std::vector<Parcel*> result;
	for (auto p : parcels) {
		if (p->get_status() == true) {
			continue;
		}
		bool found_by_street = false;
		for (auto street : agent->get_streets()) {
			if (p->get_street() == street) {
				found_by_street = true;
				break;
			}
		}
		if (found_by_street || (!found_by_street && is_in_zone(p->get_x(), p->get_y(), agent->get_x(), agent->get_y(), agent->get_radius()))) {
			result.push_back(p);
		}
	}
	return result;
}

bool Repository::is_in_zone(double px, double py, double ax, double ay, double r)
{
	double dx = px - ax;
	double dy = py - ay;
	return (dx * dx + dy * dy <= r * r);
}

void Repository::add_new_parcel(Parcel* parcel)
{
	parcels.push_back(parcel);
}

void Repository::save_parcels()
{
	std::ofstream fout("parcels.txt");
	if (!fout.is_open()) {
		std::cerr << "error";
		return;
	}
	for (auto p : parcels) {
		if (p->get_status() == false)
			fout << p->get_name() + ";" + p->get_street() + ";" + std::to_string(p->get_number()) + ";" + std::to_string(p->get_x()) + ";" + std::to_string(p->get_y()) + ";" + "false" << "\n";
		else
			fout << p->get_name() + ";" + p->get_street() + ";" + std::to_string(p->get_number()) + ";" + std::to_string(p->get_x()) + ";" + std::to_string(p->get_y()) + ";" + "true" << "\n";
	}
	fout.close();
}
