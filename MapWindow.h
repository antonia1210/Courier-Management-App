#pragma once
#include "Observer.h"
#include <QPainter>
#include <QWidget>
#include "Service.h"
class MapWindow: public QWidget, public Observer
{
private:
	Service* service;
public:
	MapWindow(Service* service);
	void update() override;
	void paintEvent(QPaintEvent* event) override;
};

