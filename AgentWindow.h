#pragma once
#include <QWidget>
#include "Service.h"
#include <QListWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QMessageBox>
#include <QVBoxLayout>
#include <QComboBox>
class AgentWindow : public QWidget, public Observer
{
	Q_OBJECT
private:
	Service* service;
	Agent* agent;
	QListWidget* list;
	QComboBox* box;
	QPushButton* deliver;

public:
	AgentWindow(Service* service, Agent* agent);
	void populate_list();
	void update() override;
	void populate_box();
};

