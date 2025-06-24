#include "e.h"
#include <QtWidgets/QApplication>
#include "Service.h"
#include "Repository.h"
#include "AgentWindow.h"
#include "LogisticWindow.h"
#include "MapWindow.h"
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    Repository* repo = new Repository();
    Service* service = new Service(repo);
    for (auto a : service->get_all_agents()) {
        AgentWindow* w = new AgentWindow(service, a);
        service->add_observer(w);
        w->show();
    }
    LogisticWindow* w = new LogisticWindow(service);
    service->add_observer(w);
    w->show();
    MapWindow* m = new MapWindow(service);
    service->add_observer(m);
    m->show();
    int result = app.exec();
    service->save();
    return result;
}
