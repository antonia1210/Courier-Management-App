#include "AgentWindow.h"
#include <QLabel>
AgentWindow::AgentWindow(Service* service, Agent* agent)
{
	this->service = service;
	this->agent = agent;
	QVBoxLayout* layout = new QVBoxLayout(this);
	this->setWindowTitle(QString::fromStdString(agent->get_name()));
	QLabel* l1 = new QLabel(this);
	l1->setText(QString::fromStdString("X: " + std::to_string(agent->get_x())));
	layout->addWidget(l1);
	QLabel* l2 = new QLabel(this);
	l2->setText(QString::fromStdString("Y: " + std::to_string(agent->get_y())));
	layout->addWidget(l2);
	QLabel* l3 = new QLabel(this);
	l3->setText(QString::fromStdString("Radius: " + std::to_string(agent->get_radius())));
	layout->addWidget(l3);
	list = new QListWidget(this);
	populate_list();
	layout->addWidget(list);
	box = new QComboBox(this);
	layout->addWidget(box);
	populate_box();
	connect(box, &QComboBox::currentIndexChanged, this, [=]() {
		std::string selected_street = box->currentText().toStdString();
		list->clear();
		for ( auto p : service->get_parcels_for_agent(agent)) {
			if (p->get_street() == selected_street && p->get_status() == false) {
				list->addItem(QString::fromStdString(p->to_string()));
			}
		}
		});
	deliver = new QPushButton("Deliver");
	layout->addWidget(deliver);
	connect(deliver, &QPushButton::clicked, this, [=]() {
		QListWidgetItem* item = list->currentItem();
		std::string text = item->text().toStdString();
		std::istringstream ss(text);
		std::string n;
		Parcel* found = new Parcel();
		std::getline(ss, n, ',');
		for (auto p : this->service->get_parcels_for_agent(agent)) {
			if (p->get_name() == n) {
				found = p;
				break;
			}
		}
		found->set_status(true);
		this->service->notify();
		});

}

void AgentWindow::populate_list()
{
	list->clear();
	for (auto p : service->get_parcels_for_agent(agent)) {
		if (p->get_status() == false) {
			list->addItem(QString::fromStdString(p->to_string()));
		}
	}

}

void AgentWindow::update()
{
	populate_box();
	populate_list();
}

void AgentWindow::populate_box()
{
	box->clear();
	std::vector<Parcel*> parcels = service->get_parcels_for_agent(agent);
	std::vector<std::string> streets;
	for (auto p : parcels) {
		bool ok = true;
		for (const auto category : streets) {
			if (category == p->get_street()) {
				ok = false;
				break;
			}
		}
		if (ok) {
			streets.push_back(p->get_street());
			box->addItem(QString::fromStdString(p->get_street()));
		}
	}
}
