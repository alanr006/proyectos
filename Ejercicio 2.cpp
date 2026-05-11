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
