// escribe un algoritmo que dad una cantidad de seguntos indique cuantas horas representa.

#include <iostream>
using namespace std;

int main()
{
    int segundos, horas, minutos, segs_restantes;
    cout << "Ingrese la cantidad de segundos: ";
    cin >> segundos;
    horas = segundos / 3600;
    segs_restantes = segundos % 3600;
    minutos = segs_restantes / 60;
    segs_restantes = segs_restantes % 60;
    cout << segundos << " segundos son equivalentes a " << horas << " horas, " << minutos << " minutos y " << segs_restantes << " segundos." << endl;
	return 0;
    
}


