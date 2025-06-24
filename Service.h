#pragma once
#include "Repository.h"
#include "Observer.h"

class Service :public Observable
{
private:
	Repository* repo;
public:
	Service(Repository* r) : repo(r) {}
	std::vector<Agent*> get_all_agents();
	std::vector<Parcel*> get_all_parcels();
	std::vector<Parcel*> get_parcels_for_agent(Agent* agent);
	void add_parcel(Parcel* parcel);
	void save();
};

