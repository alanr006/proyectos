/*Realice un programa que lea una palabra y determine si es un palindromo.*/
#include <iostream>
#include <string>    
#include <algorithm> 

using namespace std;

int main() {
    char repetir;

    do {
        string palabra;
        string palabra_invertida;

        cout << "Ingrese una palabra = ";
        cin >> palabra;

        palabra_invertida = palabra;
        reverse(palabra_invertida.begin(), palabra_invertida.end());

        cout << "Palabra original = " << palabra << endl;
        cout << "Palabra al reves = " << palabra_invertida << endl;

        if (palabra == palabra_invertida) {
            cout << "Es un palindromo" << endl;
        } else {
            cout << "No es un palindromo" << endl;
        }
        cout << "\n¿Desea ingresar otra palabra? (s/n): ";
        cin >> repetir;

    } while (repetir == 's' || repetir == 'S');

    return 0;
}