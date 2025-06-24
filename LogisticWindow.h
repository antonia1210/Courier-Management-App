#pragma once
#include <QWidget>
#include "Service.h"
#include <QListWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QMessageBox>
#include <QVBoxLayout>
#include <QListWidgetItem>

class LogisticWindow : public QWidget, public Observer
{
private:
	Service* service;
	QListWidget* list;
public:
	LogisticWindow(Service* service);
	void populate_list();
	void update() override;
};

