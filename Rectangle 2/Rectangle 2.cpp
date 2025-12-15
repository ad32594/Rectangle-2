

#include <iostream>

using namespace std;

double parameter(double length, double width)
{
	double parameter = length * 2 + width * 2;
	return parameter;
}
double area(double length, double width)
{
	double area = length * width;
	return area;
}

void display()
{
	cout << "1. Find Parameter of Rectangle." << endl;
	cout << "2. Find Area of Rectangle." << endl;
	cout << "3. Exit." << endl;
}

int main()
{
	int choice;
	double length, width;
	cout << "Insert value of Length." << endl;
	cin >> length;
	cout << "Insert value of Width." << endl;
	cin >> width;
	do 
	{
		double getlength_width(double length, double width);
		{
			if (length <= 0)
			{
				cout << "Insert a length value above 0";
				return 0;
			}
			if (width <= 0)
			{
				cout << "Insert a width value above 0";
				return 0;
			}
		}

		display();
		cout << "Make Your Choice." << endl;
		cin >> choice;

		switch (choice)
		{
		case 1: 
			cout << "Parameter: " << parameter(length, width) << endl;
			break;
		case 2:
			cout << "Area: " << area(length, width) << endl;
			break;
		case 3:
			return 0;
			break;
		default: 
			cout << "Come on man, just do something normal." << endl;
			break;
		}
	}
	while (choice != 3);

	return 0;
}

