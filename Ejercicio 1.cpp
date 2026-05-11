
/* realice un programa que permita convertir de números romanos a enteros. Para este programa no puedes usar maps/diccionarios/tablas hash,
 solo sentencias repetitivas, para evitar la repeticion de codigos, para este ejercicio puedes usar 2 funciones (sin contar el main)*/


#include <iostream>
#include <string>

using namespace std;

int Valor (char n) {
    
    switch (n) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

int romano_Numero(string s) {
    int total = 0;
    int n = s.length();

    for (int i = 0; i < n; i++) {
        int actual = Valor(s[i]);
        
        if (i + 1 < n) {
            int siguiente = Valor(s[i + 1]);

            if (actual < siguiente) {
                total -= actual; 
            } else {
                total += actual; 
            }
        } else {
            total += actual; 
        }
    }
    return total;
}

int main() {
    string romano;
    cout << "Bienvenido a la calcularoda de numero romanos" << endl;
    
    cout << "Por favor ingrese un numero romano, en mayusculas"; cin >> romano;

    int resultado = romano_Numero(romano);

    cout << "El valor entero de " << romano << " es: " << resultado << endl;

    return 0;
}








/* escribe compila y ejecuta un programa en c++ que emplee instrucciones repetitivas para determiner el numero de vehiculos cuyo precio de venta es menor 
de 25.000, entre 75.000 y 120.000 y mayores de 120.000 de un total de n ventas realizadas mensualmente ingresadas por teclado no se permite usar arreglos, ni funciones 
en este ejercicio*/


#include <iostream>

using namespace std;

int main() {
   
    int precio;
    char opc;
    
   
    int VentasBajas = 0; 
    int VentasMedias = 0; 
    int VentasAltas = 0;

    
    do {
        cout << "Ingrese el precio del vehiculo: ";
        cin >> precio;

       
        if (precio < 25000) {
            VentasBajas= VentasBajas + 1; 
        } 
        else if (precio >= 75000 && precio <= 120000) {
            VentasMedias = VentasMedias + 1;
        } 
        else if (precio > 120000) {
            VentasAltas = VentasAltas + 1;
        }

       
        cout << "Desea ingresar otro? (s/n): ";
        cin >> opc;

    } while (opc == 's' || opc == 'S'); 

    cout << "Menores de 25,000: " << VentasBajas << endl;
    cout << "Entre 75,000 y 120,000: " << VentasMedias << endl;
    cout << "Mayores de 120,000: " << VentasAltas << endl;

    return 0;
}






















