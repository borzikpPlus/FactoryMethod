#include <iostream>
using namespace std;

class House abstract
{
public:
	virtual double GetPrice() = 0;
};

class PanelHouse : public House
{
public:
	PanelHouse()
	{
		cout << "Panel house built\n";
	}
	double GetPrice() override
	{
		cout << "Panel house price: 50000$\n";
		return 50000;
	}
};

class WoodHouse : public House
{
public:
	WoodHouse()
	{
		cout << "Wooden house built\n";
	}
	double GetPrice() override
	{
		cout << "Wooden house price: 30000$\n";
		return 30000;
	}
};

class BrickHouse : public House
{
public:
	BrickHouse()
	{
		cout << "Brick house built\n";
	}
	double GetPrice() override
	{
		cout << "Brick house price: 80000$\n";
		return 80000;
	}
};

class Developer
{
public:
	virtual House* Create() = 0;
};

class PanelDeveloper : public Developer
{
public:
	House* Create()
	{
		return new PanelHouse;
	}
};

class WoodDeveloper : public Developer
{
public:
	House* Create() override
	{
		return new WoodHouse;
	}
};

class BrickDeveloper : public Developer
{
public:
	House* Create() override
	{
		return new BrickHouse;
	}
};

House* Client(Developer* pDev)
{
	return pDev->Create();
}

void main()
{
	Developer* pDev = new PanelDeveloper();
	House* pHouse = Client(pDev);
	pHouse->GetPrice();
	delete pHouse;
	delete pDev;

	pDev = new WoodDeveloper();
	pHouse = Client(pDev);
	pHouse->GetPrice();
	delete pHouse;
	delete pDev;

	pDev = new BrickDeveloper();
	pHouse = Client(pDev);
	pHouse->GetPrice();
	delete pHouse;
	delete pDev;

	system("pause");
}