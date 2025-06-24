#include "LogisticWindow.h"

LogisticWindow::LogisticWindow(Service* service)
{
	this->setWindowTitle("Logistic");
	this->service = service;
	QVBoxLayout* layout = new QVBoxLayout(this);
	list = new QListWidget(this);
	populate_list();
	layout->addWidget(list);
	QPushButton* add_button = new QPushButton("Add");
	QLineEdit* name = new QLineEdit(this);
	name->setPlaceholderText("Recipient Name");
	QLineEdit* street = new QLineEdit(this);
	street->setPlaceholderText("Street");
	QLineEdit* number = new QLineEdit(this);
	number->setPlaceholderText("Number");
	QLineEdit* x = new QLineEdit(this);
	x->setPlaceholderText("X");
	QLineEdit* y = new QLineEdit(this);
	y->setPlaceholderText("Y");
	layout->addWidget(name);
	layout->addWidget(street);
	layout->addWidget(number);
	layout->addWidget(x);
	layout->addWidget(y);
	layout->addWidget(add_button);
	connect(add_button, &QPushButton::clicked, this, [=]() {
		std::string name_s = name->text().toStdString();
		std::string street_s = street->text().toStdString();
		int nr = number->text().toInt();
		double x_d = x->text().toDouble();
		double y_d = y->text().toDouble();
		Parcel* parcel = new Parcel(name_s, street_s, nr, x_d, y_d, false);
		service->add_parcel(parcel);
		});
	name->clear();
	street->clear();
	number->clear();
	x->clear();
	y->clear();
}

void LogisticWindow::populate_list()
{
	list->clear();
	for (auto p : service->get_all_parcels()) {
			QListWidgetItem* item = new QListWidgetItem(QString::fromStdString(p->to_string()));
			list->addItem(item);
			if (p->get_status() == true) {
				list->item(list->count() - 1)->setBackground(Qt::green);
			}
	}
}

void LogisticWindow::update()
{
	populate_list();
}
