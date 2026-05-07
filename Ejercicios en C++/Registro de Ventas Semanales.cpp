#include <iostream> // Cargamos herramientas basicas para leer y escribir en consola
#include <string> // Incluimos la libreria para manejar textos y palabras
using namespace std; // Definimos el uso del espacio de nombres comun

int main() { // Iniciamos nuestra funcion madre
    float ventas[7]; // Arreglo estatico para guardar el dinero de los 7 dias
    string dias[7] = { "Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo" }; // Nombres estaticos de cada dia

    float total = 0; // Variable iniciada en cero para sumar todas las ganancias
    float maxVentas = -1; // Empezamos con un valor irrealmente bajo para encontrar el maximo facilmente
    string diaMaximo = ""; // Variable vacia que guardara el nombre del dia mas exitoso
    bool diasSinVentas = false; // Bandera logica para saber si algun dia no hubo ingresos

    cout << "--- Registro de Ventas Semanales ---" << endl; // Titulo principal en pantalla

    for (int i = 0; i < 7; i++) { // Bucle que se repetira exactamente 7 veces
        cout << "Ingrese las ventas del dia " << dias[i] << ": "; // Pedimos la venta concatenando el nombre del dia
        cin >> ventas[i]; // Guardamos el valor escrito dentro de nuestro arreglo numerico

        total += ventas[i]; // Acumulamos el valor al contador total de la semana

        if (ventas[i] > maxVentas) { // Verificamos si este dia supero el record de ventas actual
            maxVentas = ventas[i]; // De ser asi, actualizamos el nuevo tope maximo
            diaMaximo = dias[i]; // Y guardamos cual fue el dia de la semana que logro ese record
        } // Fin de la validacion de mayores ventas

        if (ventas[i] == 0) { // Evaluamos con un if si la ganancia registrada hoy fue nula
            diasSinVentas = true; // Activamos permanentemente la bandera de cero ventas
        } // Fin de la comprobacion de ceros
    } // Terminamos la recoleccion de datos semanales

    cout << "\n--- Resumen de la Semana ---" << endl; // Imprimimos un separador visual
    cout << "Total de ventas: $" << total << endl; // Imprimimos el sumatorio total de dinero
    cout << "El dia con mayores ventas fue el " << diaMaximo << " con $" << maxVentas << endl; // Informamos sobre el mejor dia

    if (diasSinVentas) { // Evaluamos en que estado quedo nuestra bandera booleana
        cout << "Aviso: Hubo al menos un dia sin ventas (ventas = 0)." << endl; // Mostramos advertencia si se activo
    }
    else { // En el caso contrario donde todos los dias hubo ingresos mayores a cero
        cout << "Excelente: Se registraron ventas todos los dias." << endl; // Damos un mensaje positivo
    } // Finalizamos las impresiones condicionales

    return 0; // Cerramos la ejecucion reportando cero errores
} // Llave de cierre definitivo