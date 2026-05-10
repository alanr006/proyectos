/* Realice un programa que permita leer n numeros y luego calcule la suma total, el promedio y cual
era el mayor de todos.*/
#include <iostream>
using namespace std;

int main() 
{
	char repetir;
	do {
		int cantidad;
    float numero, suma = 0, promedio, mayor;

    cout << "¿Cuantos numeros desea ingresar? = ";
    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "Cantidad no valida." << endl;
    } else {
        
        for (int i = 1; i <= cantidad; i++) {
            cout << "Ingrese el numero " << i << ": ";
            cin >> numero;
            suma += numero;

            if (i == 1) {
                mayor = numero;
            } else {
                if (numero > mayor) {
                    mayor = numero;
                }
            }
        }
        promedio = suma / cantidad;

        cout << "\nRESULTADOS" << endl;
        cout << "Suma total = " << suma << endl;
        cout << "Promedio = " << promedio << endl;
        cout << "El numero mayor fue = " << mayor << endl;
    }
    cout << "\n¿Desea repetir? (s/n): ";
        cin >> repetir;

    } while (repetir == 's' || repetir == 'S');

    return 0;
}