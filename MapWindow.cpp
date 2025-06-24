#include "MapWindow.h"

MapWindow::MapWindow(Service* service)
{
	this->service = service;
}

void MapWindow::update()
{
	QWidget::update();
}

void MapWindow::paintEvent(QPaintEvent* event)
{
	QPainter painter(this);
	for (auto p : service->get_all_parcels()) {
		if (p->get_status() == false) {
			double x = p->get_x();
			double y = p->get_y();
			int radius = 10;
			painter.drawEllipse(x*10, y*10, radius, radius);
		}
	}
}
