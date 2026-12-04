#include <iostream>
using namespace std;
int main()

{
	//input phase
	int quantity, unitprice, extendedprice, total, tax;
	cout << "Enter the quantity of items: ";
	cin >> quantity;
	//logic phase
	if (quantity >= 1000)
	{
		unitprice = 3;
	}
	else
	{
		unitprice = 5;
	}
	//process phase
	extendedprice = quantity * unitprice;
	tax = extendedprice * 0.07;
	total = extendedprice + tax;
	//output phase
	cout << "Quantity: " << quantity << endl;
	cout << "Unit Price: $" << unitprice << endl;
	cout << "Extended Price: $" << extendedprice << endl;
	cout << "Tax: $" << tax << endl;
	cout << "Total: $" << total << endl;

	return 0;
}

