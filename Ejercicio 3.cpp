/*Realice un programa que permita mostrar en pantalla un listado de notas con los nombres de los estudiantes que los poseen, cual fue
la nota mas alta de entre todas, cual fue la mas baja y cual es el promedio del salon.*/
#include <iostream> 
using namespace std;

int main() 
{
    char repetir;

    do {
        int n;
        float nota, suma = 0;
        float nota_max = -1.0, nota_min = 21.0;
        char inicial, inicial_max, inicial_min;

      
        cout << "¿Cuantos alumnos hay? = ";
      
        cin >> n;

        for (int i = 1; i <= n; i++) {
            cout << "\nAlumno " << i << ":" << endl; 
            cout << "Inicial = ";
            cin >> inicial;
            cout << "Nota = ";
            cin >> nota;

            suma += nota;

            if (nota > nota_max) {
                nota_max = nota;
                inicial_max = inicial;
            }
            if (nota < nota_min) {
                nota_min = nota;
                inicial_min = inicial;
            }
        }

        if (n > 0) {
            cout << "\nRESULTADOS" << endl;
            cout << "Promedio = " << suma / n << endl;
            cout << "Nota mas alta = " << nota_max << " (Alumno = " << inicial_max << ")" << endl;
            cout << "Nota mas baja = " << nota_min << " (Alumno = " << inicial_min << ")" << endl;
        }

        cout << "\n¿Desea repetir? (s/n): ";
        cin >> repetir;

    } while (repetir == 's' || repetir == 'S');

    return 0;
}