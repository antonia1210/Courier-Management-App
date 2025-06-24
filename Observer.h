#pragma once
#include <vector>
class Observer
{
public:
	virtual ~Observer() = default;
	virtual void update() = 0;
};

class Observable {
private:
	std::vector<Observer*> observers;
public:
	virtual ~Observable() = default;
	void add_observer(Observer* observer) {
		observers.push_back(observer);
	}
	void notify() {
		for (auto o : observers) {
			o->update();
		}
	}
};

