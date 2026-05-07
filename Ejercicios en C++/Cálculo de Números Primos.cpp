#include <iostream> // Incluimos la libreria estandar de entrada y salida
using namespace std; // Evitamos escribir std:: repetidamente en el codigo

int main() { // Arrancamos el bloque principal del programa
    int n; // Variable para la cantidad de numeros primos que el usuario quiere
    cout << "Cuantos numeros primos desea generar?: "; // Solicitamos el dato en pantalla
    cin >> n; // Almacenamos el numero ingresado por teclado

    if (n <= 0) { // Revisamos que haya pedido al menos un numero para calcular
        cout << "Por favor ingrese un numero positivo." << endl; // Mensaje de advertencia
        return 1; // Terminamos el programa por error de usuario
    } // Fin de la verificacion de entrada

    int* primos = new int[n]; // Reservamos memoria para un arreglo de N posiciones
    int encontrados = 0; // Contador de primos hallados hasta el momento
    int numeroPrueba = 2; // Empezamos a evaluar desde el numero 2 (primer primo)

    while (encontrados < n) { // Repetimos el calculo hasta encontrar los N primos
        bool esPrimo = true; // Asumimos inicialmente que el numero actual si es primo

        for (int i = 2; i * i <= numeroPrueba; i++) { // Ciclo para verificar si alguien lo divide
            if (numeroPrueba % i == 0) { // Si el residuo es cero, encontramos un divisor exacto
                esPrimo = false; // Cambiamos la bandera porque ya sabemos que no es primo
                break; // Detenemos la busqueda de divisores para ahorrar tiempo
            } // Cierre de la condicion de divisibilidad
        } // Cierre del ciclo for de prueba

        if (esPrimo) { // Si la bandera sobrevivio y se mantuvo verdadera
            primos[encontrados] = numeroPrueba; // Guardamos el numero exitoso en el arreglo
            encontrados++; // Aumentamos nuestro contador de metas cumplidas
        } // Cierre del if de guardado

        numeroPrueba++; // Sumamos uno para pasar al siguiente numero a evaluar
    } // Cierre del bucle principal while

    cout << "\nLos primeros " << n << " numeros primos son: " << endl; // Mensaje de presentacion de salida
    for (int i = 0; i < n; i++) { // Ciclo para recorrer el arreglo ya lleno
        cout << primos[i] << " "; // Imprimimos cada numero primo separado por un espacio
    } // Cierre del ciclo de impresion
    cout << endl; // Hacemos un ultimo salto de linea para que se vea ordenado

    delete[] primos; // Devolvemos la memoria ocupada a la computadora
    return 0; // Indicamos que el sistema ejecuto todo correctamente
} // Fin de la funcion principal