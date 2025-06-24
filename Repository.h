#pragma once
#include <vector>
#include "Parcel.h"
#include "Agent.h"

class Repository
{
private:
	std::vector<Agent*> agents;
	std::vector<Parcel*> parcels;

public:
	Repository() {
		load_agents();
		load_parcels();
	}
	void load_agents();
	void load_parcels();
	std::vector<Agent*> get_agents();
	std::vector<Parcel*> get_parcels();
	std::vector<Parcel*> get_parcels_for_agent(Agent* agent);
	bool is_in_zone(double px, double py, double cx, double cy, double r);
	void add_new_parcel(Parcel* parcel);
	void save_parcels();
};

