#include <iostream>
#include <string>
using namespace std;


int main()
{
	char package;
	int numDevices;
	int maxDevices;
	int additionalDevices;
	double cost;
	cout << "Welcome to the streaming subscription calculator!\n\n";
	cout << "Which type of package do you have? A, B or C?\n";
	cin >> package;
	cout << "How many devices do you use?\n";
	cin >> numDevices;

	switch (package)
	{
	case 'A':
		maxDevices = 1;
		additionalDevices = numDevices - maxDevices;
		cost = 9 + (additionalDevices * 6);
		cout << "The total Cost is $" << cost << " per month";
		break;
	case 'B':
		maxDevices = 3;
		additionalDevices = numDevices - maxDevices;
		cost = 14 + (additionalDevices * 4);
		cout << "The total Cost is $" << cost << " per month";
		break;
	case 'C':
		break;
		maxDevices = 5;
		additionalDevices = numDevices - maxDevices;
		cost = 20 + (additionalDevices * 2);
		cout << "The total Cost is $" << cost << " per month";
	default:
		cout << "Do not recognise the input";
		break;
	}




	return 0;
}