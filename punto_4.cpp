// escribe un algoritmo que calcule el area de cualquier poligono.

#include <iostream>
using namespace std;

int main()
{
	int opcion;
	float area, base, altura, lado, apotema, perimetro;
	cout << "Seleccione el poligono para calcular su area:" << endl;
	cout << "1. Triangulo" << endl;
	cout << "2. Cuadrado" << endl;
	cout << "3. Rectangulo" << endl;
	cout << "4. Pentagono" << endl;
	cout << "5. Hexagono" << endl;
	cout << "Ingrese el numero de la opcion: ";
	cin >> opcion;
	switch (opcion)
	{
	case 1:
		cout << "Ingrese la base del triangulo: ";
		cin >> base;
		cout << "Ingrese la altura del triangulo: ";
		cin >> altura;
		area = (base * altura) / 2;
		cout << "El area del triangulo es: " << area << endl;
		break;
	case 2:
		cout << "Ingrese el lado del cuadrado: ";
		cin >> lado;
		area = lado * lado;
		cout << "El area del cuadrado es: " << area << endl;
		break;
	case 3:
		cout << "Ingrese la base del rectangulo: ";
		cin >> base;
		cout << "Ingrese la altura del rectangulo: ";
		cin >> altura;
		area = base * altura;
		cout << "El area del rectangulo es: " << area << endl;
		break;
	case 4:
		cout << "Ingrese el lado del pentagono: ";
		cin >> lado;
		cout << "Ingrese el apotema del pentagono: ";
		cin >> apotema;
		perimetro = 5 * lado;
		area = (perimetro * apotema) / 2;
		cout << "El area del pentagono es: " << area << endl;
		break;
	case 5:
		cout << "Ingrese el lado del hexagono: ";
		cin >> lado;
		cout << "Ingrese el apotema del hexagono: ";
		cin >> apotema;
		perimetro = 6 * lado;
		area = (perimetro * apotema) / 2;
		cout << "El area del hexagono es: " << area << endl;
		break;
	default:
   
}


