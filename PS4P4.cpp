#include <iostream>
using namespace std;
int main()

{
	//input phase
	float price, warranty, total;
	string name;
	cout << "What is the name of the appliance? ";
	cin >> name;
	cout << "What is the price of the appliance? ";
	cin >> price;
	//processing phase
	if (price <= 1000)
	{
		warranty = price * 0.05;
	}
	else
	{
		warranty = price * 0.1;
	}

	total = price + warranty;
	//output phase
	cout << "Appliance: " << name << endl;
	cout << "Price: $" << price << endl;
	cout << "Warranty: $" << warranty << endl;
	cout << "Total: $" << total << endl;

    return 0;
}

