#include "Service.h"

std::vector<Agent*> Service::get_all_agents()
{
    return repo->get_agents();
}

std::vector<Parcel*> Service::get_all_parcels()
{
    return repo->get_parcels();
}

std::vector<Parcel*> Service::get_parcels_for_agent(Agent* agent)
{
    return repo->get_parcels_for_agent(agent);
}

void Service::add_parcel(Parcel* parcel)
{
    repo->add_new_parcel(parcel);
    notify();
}

void Service::save()
{
    repo->save_parcels();
}
