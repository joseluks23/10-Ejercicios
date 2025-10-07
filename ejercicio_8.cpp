// escribe un programa que permita saber si un año biciesto o no lo es

#include <iostream>

using namespace std;
int main()
{
	int year;
	cout << "Ingrese un ano: ";
	cin >> year;
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
	{
		cout << year << " es un ano bisiesto." << endl;
	}
	else
	{
		cout << year << " no es un ano bisiesto." << endl;
	}
	return 0;

   
}


