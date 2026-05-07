#include <iostream> // Incluimos la libreria para entrada y salida de datos
using namespace std; // Usamos el espacio de nombres estandar para no repetir std::

int main() { // Iniciamos la funcion principal
    int n; // Variable para guardar la cantidad de estudiantes
    cout << "Ingrese la cantidad de estudiantes: "; // Pedimos el numero de alumnos
    cin >> n; // Leemos y almacenamos la cantidad

    if (n <= 0) { // Validamos que sea un numero positivo y coherente
        cout << "El numero debe ser mayor a 0." << endl; // Mostramos error si es negativo o cero
        return 1; // Salimos del programa con un codigo de error
    } // Fin de la validacion inicial

    float* notas = new float[n]; // Creamos un arreglo dinamico en base al numero dado
    float suma = 0, maxima = -1, minima = 1000; // Variables para calculos matematicos
    int aprobados = 0, reprobados = 0; // Contadores de estado de los estudiantes

    for (int i = 0; i < n; i++) { // Ciclo para pedir la nota de cada estudiante
        cout << "Ingrese la nota del estudiante " << (i + 1) << ": "; // Mensaje de peticion
        cin >> notas[i]; // Guardamos la nota ingresada en nuestro arreglo

        suma += notas[i]; // Sumamos la nota actual al total acumulado para el promedio

        if (notas[i] > maxima) maxima = notas[i]; // Verificamos y guardamos si es la nueva nota maxima
        if (notas[i] < minima) minima = notas[i]; // Verificamos y guardamos si es la nueva nota minima

        if (notas[i] >= 60) { // Evaluamos si la nota alcanza para pasar
            aprobados++; // Aumentamos el contador de gente que paso
        }
        else { // Si la nota es estrictamente menor a 60
            reprobados++; // Aumentamos el contador de los que reprobaron
        } // Fin de la condicion de aprobacion
    } // Fin del ciclo de captura de datos

    cout << "\n--- Resultados ---" << endl; // Mostramos un encabezado para el reporte final
    cout << "Calificacion mas alta: " << maxima << endl; // Imprimimos la nota mayor
    cout << "Calificacion mas baja: " << minima << endl; // Imprimimos la nota menor
    cout << "Promedio: " << (suma / n) << endl; // Calculamos el promedio en linea y lo mostramos
    cout << "Aprobados: " << aprobados << endl; // Imprimimos el total de alumnos aprobados
    cout << "Reprobados: " << reprobados << endl; // Imprimimos el total de alumnos reprobados

    delete[] notas; // Liberamos la memoria del arreglo para no dejar basura RAM
    return 0; // Fin exitoso del programa
} // Cierre de la estructura main