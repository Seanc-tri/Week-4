#include <iostream>
using namespace std;
int main()

{
	//input phase
	string item;
	int quantity, price, extendedprice;
	cout << "Enter the item name: ";
	cin >> item;
	cout << "Enter the quantity: ";
	cin >> quantity;
	price = 20;
	//processing phase
	extendedprice = quantity * price;
	//output phase
	cout << "Item: " << item << endl;
	cout << "Unit Price: $" << price << endl;
	cout << "Extended Price: $" << extendedprice << endl;

	return 0;
}
