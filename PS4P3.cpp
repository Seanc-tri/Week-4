#include <iostream>
using namespace std;
int main()
{
	//input phase
	float books, price, shipping, subtotal, total;
	cout << "Enter the amount of books ordered: ";
	cin >> books;
	cout << "Enter the price of the book: $";
	cin >> price;
	//processing phase
	subtotal = books * price;
	if (subtotal <= 50)
	{
		shipping = 25;
	}
	else if (subtotal > 100)
	{
		shipping = 0;
	}
	else
	{
		shipping = 0;
	}
	total = subtotal + shipping;
	//output phase
	cout << "Subtotal: $" << subtotal << endl;
	cout << "Shipping: $" << shipping << endl;
	cout << "Total: $" << total << endl;

	return 0;
}

