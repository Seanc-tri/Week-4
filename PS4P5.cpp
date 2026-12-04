#include <iostream>
using namespace std;
int main()
{
    //input phase
	string lname;
    float dependents, gross, adjgross, tax;
	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your number of dependents: ";
	cin >> dependents;
	cout << "Enter your gross income: ";
	cin >> gross;
	//processing phase
	adjgross = (gross - dependents) * 12000;

	if (adjgross <= 50000)
	{
		tax = adjgross * 0.1;
	}
	else
	{
		tax = adjgross * 0.2;
	}

	if (tax < 0)
	{
		tax = 100;
	}
	//output phase
	cout << "Your last name is: " << lname << endl;
	cout << "Your gross income is: " << gross << endl;
	cout << "Your number of dependents is: " << dependents << endl;
	cout << "Your adjusted gross income is: " << adjgross << endl;
	cout << "Your income tax is: " << tax << endl;

    return 0;
}