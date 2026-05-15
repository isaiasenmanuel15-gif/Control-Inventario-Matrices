# Control-Inventario-Matrices
matrices

Informe de Implementación: Asignación I
UAPA - Escuela de Ingeniería y Tecnología

Datos del Ejercicio
Temática: Uso de Arreglos Bidimensionales (Matrices) en C++
Ejercicio: Control de Inventario Multi-sucursal (Punto 3 de la Guía)
Estado de Integración: Pendiente de permisos en repositorio principal (acceso de lectura actual).
1. Introducción
Este informe detalla la solución desarrollada para la gestión de inventarios de una empresa con 6 almacenes y 15 productos por sucursal. Se ha implementado un enfoque orientado a objetos para garantizar la manipulación efectiva de los datos y el cumplimiento de los requerimientos técnicos solicitados.

2. Estructura de Datos Utilizada
De acuerdo con los requerimientos, se definió una matriz estática stock[6][15] dentro de la clase Almacen. Esta estructura permite representar:

Filas (6): Representan las sucursales o almacenes físicos.
Columnas (15): Representan los diferentes productos disponibles en el catálogo.
3. Funcionalidades Implementadas
Registro de Existencias: Método registrarStock() para capturar la cantidad de cada producto en cada almacén.
Detección de Agotados: Método detectarAgotados() que identifica productos con stock cero por sucursal.
Cálculo de Stock Crítico: Método almacenMenorStock() para determinar el almacén con menor inventario total acumulado.
Sistema de Alertas: Método configurarYAlertar() basado en un umbral mínimo configurable.
4. Codificación Completa en C++ (ControlInventario.cpp)
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Clase para gestionar el inventario multi-sucursal
class Almacen {
private:
    // Matriz stock[filas][columnas] -> [6 almacenes][15 productos]
    int stock[6][15];
    int umbralMinimo;

public:
    // Constructor para inicializar valores
    Almacen() {
        umbralMinimo = 5; // Umbral por defecto
        for(int i = 0; i < 6; i++) {
            for(int j = 0; j < 15; j++) {
                stock[i][j] = 0;
            }
        }
    }

    // a) Registrar las existencias por producto y almacén
    void registrarStock() {
        cout << "\n--- Registro de Inventario ---" << endl;
        for(int i = 0; i < 6; i++) {
            cout << "Almacen " << i + 1 << ":" << endl;
            for(int j = 0; j < 15; j++) {
                cout << "  Producto " << j + 1 << ": ";
                cin >> stock[i][j];
            }
        }
    }

    // b) Detectar productos agotados por sucursal
    void detectarAgotados() {
        cout << "\n--- Productos Agotados (Stock 0) ---" << endl;
        for(int i = 0; i < 6; i++) {
            bool hayAgotados = false;
            cout << "Almacen " << i + 1 << ": ";
            for(int j = 0; j < 15; j++) {
                if(stock[i][j] == 0) {
                    cout << "[P" << j + 1 << "] ";
                    hayAgotados = true;
                }
            }
            if(!hayAgotados) cout << "Ninguno";
            cout << endl;
        }
    }

    // c) Identificar el almacén con menor stock total
    void almacenMenorStock() {
        int menorTotal = 1000000; // Valor alto inicial
        int indiceAlmacen = 0;

        for(int i = 0; i < 6; i++) {
            int sumaFila = 0;
            for(int j = 0; j < 15; j++) {
                sumaFila += stock[i][j];
            }
            if(sumaFila < menorTotal) {
                menorTotal = sumaFila;
                indiceAlmacen = i;
            }
        }
        cout << "\nEl Almacen con menor stock total es el " << indiceAlmacen + 1 
             << " con " << menorTotal << " unidades." << endl;
    }

    // d) Emitir alertas por debajo de un umbral mínimo
    void configurarYAlertar() {
        cout << "\nIngrese el umbral minimo para las alertas: ";
        cin >> umbralMinimo;
        
        cout << "--- ALERTAS DE STOCK BAJO ---" << endl;
        for(int i = 0; i < 6; i++) {
            for(int j = 0; j < 15; j++) {
                if(stock[i][j] > 0 && stock[i][j] < umbralMinimo) {
                    cout << "Alerta: Almacen " << i + 1 << ", Producto " << j + 1 
                         << " tiene solo " << stock[i][j] << " unidades." << endl;
                }
            }
        }
    }
};

int main() {
    Almacen miEmpresa;
    
    // Llamada a los métodos según los requerimientos
    miEmpresa.registrarStock();
    miEmpresa.detectarAgotados();
    miEmpresa.almacenMenorStock();
    miEmpresa.configurarYAlertar();

    return 0;
}


conclusiones
La implementación cumple con los criterios de evaluación, destacando el uso de estructuras repetitivas anidadas y el encapsulamiento en clases. Debido a restricciones de acceso en el repositorio principal, el código se presenta de manera independiente para su validación inmediata.

capturas


https://drive.google.com/file/d/1fbu9-U6BEYpQ500kwpkpnpg8zAhH0q05/view?usp=sharing

