/*Práctica 2: Calculadora aritmética y geométrica con funciones en C++
Principios de Programación - Escola Universitària Gimbernat
El programa activa los acentos de la consola, muestra un menú y realiza
UNA única operación según la opción elegida:
- Opciones 1 a 7 (datos enteros, int): sumar, restar, multiplicar,
  dividir (cociente de la división entera), resto de la división entera,
  raíz cuadrada y elevar al cuadrado.
- Opciones 8 a 12 (medidas reales, float): perímetro de un rectángulo,
  área de un triángulo, longitud de la circunferencia, área de un círculo
  y volumen de una esfera.
- Opción 13 (ampliación): resuelve la ecuación a·x² + b·x + c = 0
  reutilizando la solución de la Práctica 1 dentro de una función.
- Opción 0: mensaje de despedida.
- Otra opción: aviso de que la opción no está contemplada en el menú.
Ampliaciones: el divisor no puede ser 0 (opciones 4 y 5), no se calcula
la raíz cuadrada de un número negativo (opción 6) y las medidas de las
opciones 8 a 12 tienen que ser positivas.
Antes de terminar hace una pausa para poder leer el resultado.*/
#include <iostream>
#include <limits> // Necesario para numeric_limits (lo usa pausa())
#include <stdio.h>
#include <math.h> // Necesario para sqrt() y fabs()
#include <locale.h> // Necesario para setlocale()


using namespace std;

// Constante: valor de PI
const float PI = 3.14159;

// Prototipos (las definiciones están después de main)
// Funciones auxiliares
void pausa();
bool verificar_a(int a);
void activar_acentos();
// Funciones aritméticas
int sumar(int a, int b);
int restar(int a, int b);
int multiplicar(int a, int b);
int dividir(int a, int b);
int resto(int a, int b);
float raizcuadrada(int a);
int cuadrado(int a);
// Funciones geométricas
float perimetro_rectangulo(float base, float altura);
float area_triangulo(float base, float altura);
float longitud_circunferencia(float radio);
float area_circulo(float radio);
float volumen_esfera(float radio);
// Ampliación (opción 13)
void ecuacion_segundo_grado(int a, int b, int c);

int main() {
    // Variables
    int opcion = -1;               // Opción elegida en el menú
    int num1 = 0, num2 = 0;        // Datos enteros de las opciones 1 a 7
    float base = 0, altura = 0;    // Medidas del rectángulo y del triángulo (opciones 8 y 9)
    float radio = 0;               // Radio de las opciones 10, 11 y 12
    int a, b, c;                   // Coeficientes de la ecuación (opción 13)

    activar_acentos(); // Activar los acentos al inicio de main

    // Mostrar el menú
    printf(" *********** MI CALCULADORA *********\n");
    printf(" *********** 1  SUMAR\n");
    printf(" *********** 2  RESTAR\n");
    printf(" *********** 3  MULTIPLICAR\n");
    printf(" *********** 4  DIVIDIR\n");
    printf(" *********** 5  RESTO DE LA DIVISIÓN ENTERA\n");
    printf(" *********** 6  RAÍZ CUADRADA\n");
    printf(" *********** 7  ELEVAR AL CUADRADO\n");
    printf(" *********** 8  PERÍMETRO DE UN RECTÁNGULO\n");
    printf(" *********** 9  ÁREA DE UN TRIÁNGULO\n");
    printf(" *********** 10 LONGITUD DE LA CIRCUNFERENCIA\n");
    printf(" *********** 11 ÁREA DE UN CÍRCULO\n");
    printf(" *********** 12 VOLUMEN DE UNA ESFERA\n");
    printf(" *********** 13 ECUACIÓN DE SEGUNDO GRADO\n");
    printf(" *********** 0  SALIR\n");
    printf("\n             INTRODUCE UNA OPCIÓN: ");
    scanf("%d", &opcion);

    // Procesar la opción elegida
    switch (opcion) {
        case 1: // Sumar
            printf("\n Introduce el primer sumando: ");
            scanf("%d", &num1);
            printf("\n Introduce el segundo sumando: ");
            scanf("%d", &num2);
            printf("\nLa suma es %d\n", sumar(num1, num2));
            break;

        case 2: // Restar
            printf("\n Introduce el minuendo: ");
            scanf("%d", &num1);
            printf("\n Introduce el sustraendo: ");
            scanf("%d", &num2);
            printf("\nLa resta es %d\n", restar(num1, num2));
            break;

        case 3: // Multiplicar
            printf("\n Introduce el multiplicando: ");
            scanf("%d", &num1);
            printf("\n Introduce el multiplicador: ");
            scanf("%d", &num2);
            printf("\nEl producto es %d\n", multiplicar(num1, num2));
            break;

        case 4: // Dividir (cociente de la división entera)
            printf("\n Introduce el dividendo: ");
            scanf("%d", &num1);
            printf("\n Introduce el divisor: ");
            scanf("%d", &num2);
            if (num2 == 0) {
                printf("\nError: el divisor no puede ser 0.\n");
            } else {
                printf("\nEl cociente de la división entera es %d\n", dividir(num1, num2));
            }
            break;

        case 5: // Resto de la división entera
            printf("\n Introduce el dividendo: ");
            scanf("%d", &num1);
            printf("\n Introduce el divisor: ");
            scanf("%d", &num2);
            if (num2 == 0) {
                printf("\nError: el divisor no puede ser 0.\n");
            } else {
                printf("\nEl resto de la división entera es %d\n", resto(num1, num2));
            }
            break;

        case 6: // Raíz cuadrada
            printf("\n Introduce un número: ");
            scanf("%d", &num1);
            if (num1 < 0) {
                printf("\nError: no se puede calcular la raíz cuadrada de un número negativo.\n");
            } else {
                printf("\nLa raíz cuadrada de %d es %.2f\n", num1, raizcuadrada(num1));
            }
            break;

        case 7: // Elevar al cuadrado
            printf("\n Introduce un número: ");
            scanf("%d", &num1);
            printf("\nEl cuadrado de %d es %d\n", num1, cuadrado(num1));
            break;

        case 8: // Perímetro de un rectángulo
            printf("\n Introduce la base del rectángulo: ");
            scanf("%f", &base);
            printf("\n Introduce la altura del rectángulo: ");
            scanf("%f", &altura);
            if (base <= 0 || altura <= 0) {
                printf("\nError: la base y la altura tienen que ser positivas.\n");
            } else {
                printf("\nEl perímetro del rectángulo es %.2f\n", perimetro_rectangulo(base, altura));
            }
            break;

        case 9: // Área de un triángulo
            printf("\n Introduce la base del triángulo: ");
            scanf("%f", &base);
            printf("\n Introduce la altura del triángulo: ");
            scanf("%f", &altura);
            if (base <= 0 || altura <= 0) {
                printf("\nError: la base y la altura tienen que ser positivas.\n");
            } else {
                printf("\nEl área del triángulo es %.2f\n", area_triangulo(base, altura));
            }
            break;

        case 10: // Longitud de la circunferencia
            printf("\n Introduce el radio de la circunferencia: ");
            scanf("%f", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nLa longitud de la circunferencia es %.2f\n", longitud_circunferencia(radio));
            }
            break;

        case 11: // Área de un círculo
            printf("\n Introduce el radio del círculo: ");
            scanf("%f", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nEl área del círculo es %.2f\n", area_circulo(radio));
            }
            break;

        case 12: // Volumen de una esfera
            printf("\n Introduce el radio de la esfera: ");
            scanf("%f", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nEl volumen de la esfera es %.2f\n", volumen_esfera(radio));
            }
            break;

        case 13: // Ampliación: ecuación de segundo grado (Práctica 1)
            printf("\n=== Resolucion de Ecuacion de Segundo Grado ($ax^2 + bx + c = 0$) ===\n");
            printf("Ingrese el valor de a: ");
            scanf("%d",&a);
            printf("Ingrese el valor de b: ");
            scanf("%d",&b);
            printf("Ingrese el valor de c: ");
            scanf("%d",&c);
            ecuacion_segundo_grado(a, b, c);
            break;

        case 0: // Salir
            printf("\n¡Hasta pronto! Gracias por usar MI CALCULADORA.\n");
            break;

        default: // Opción no válida
            printf("\nLa opción introducida no está contemplada en el menú.\n");
            break;
    }

    pausa(); // Pausa antes de terminar para poder leer el resultado
    return 0;
}

// Comprueba si a vale 0 (en ese caso no es una ecuación de segundo grado)
bool verificar_a(int a)
{
	if (a==0)
	{
		printf("\nEl coeficiente 'a' no puede ser 0. No es una ecuacion de segundo grado.");
		return true;
	} else
	{
		return false;
	}
}

// Muestra el mensaje y espera a que el usuario pulse una tecla
void pausa()
{
    printf("\nPulsa una tecla para continuar...\n");
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getchar();
}

// Configura la consola para mostrar tildes y eñes
void activar_acentos()
{
    setlocale(LC_ALL, "spanish");
}

// ----- Funciones aritméticas (no escriben nada, solo devuelven el resultado) -----

// Devuelve la suma de a y b
int sumar(int a, int b)
{
    return a + b;
}

// Devuelve la resta de a menos b
int restar(int a, int b)
{
    return a - b;
}

// Devuelve el producto de a por b
int multiplicar(int a, int b)
{
    return a * b;
}

// Devuelve el cociente de la división entera de a entre b
int dividir(int a, int b)
{
    return a / b;
}

// Devuelve el resto de la división entera de a entre b
int resto(int a, int b)
{
    return a % b;
}

// Devuelve la raíz cuadrada de a
float raizcuadrada(int a)
{
    return sqrt(a);
}

// Devuelve el cuadrado de a: a · a
int cuadrado(int a)
{
    return a * a;
}

// ----- Funciones geométricas (no escriben nada, solo devuelven el resultado) -----

// Devuelve el perímetro del rectángulo: 2 · (base + altura)
float perimetro_rectangulo(float base, float altura)
{
    return 2 * (base + altura);
}

// Devuelve el área del triángulo: (base · altura) / 2
float area_triangulo(float base, float altura)
{
    return (base * altura) / 2;
}

// Devuelve la longitud de la circunferencia: 2 · PI · r
float longitud_circunferencia(float radio)
{
    return 2 * PI * radio;
}

// Devuelve el área del círculo: PI · r²
float area_circulo(float radio)
{
    return PI * radio * radio;
}

// Devuelve el volumen de la esfera: (4/3) · PI · r³
// Se usa 4.0/3.0 porque 4/3 es una división entera y valdría 1
float volumen_esfera(float radio)
{
    return (4.0 / 3.0) * PI * radio * radio * radio;
}

// ----- Ampliación: ecuación de segundo grado (solución de la Práctica 1) -----
// Recibe los coeficientes a, b y c, y muestra las soluciones indicando su tipo
void ecuacion_segundo_grado(int a, int b, int c)
{
    double x1, x2, discriminante;
    double parteReal, parteImaginario; // Para las soluciones complejas

    // Verificar si es una ecuación de segundo grado
    if(verificar_a(a))//if (a == 0)
    {
       return; // verificar_a ya muestra el aviso y la pausa se hace al final de main
    } else {
        // Calcular el discriminante: b^2 - 4ac
        discriminante = (b * b) - (4 * a * c);

        if (discriminante > 0) {
            // Dos soluciones reales distintas
            x1 = (-b + sqrt(discriminante)) / (2 * a);
            x2 = (-b - sqrt(discriminante)) / (2 * a);
            if(x1==0) x1=0; // Evitar el "cero negativo"
            if(x2==0) x2=0;
            printf( "\nLa ecuacion tiene dos soluciones reales distintas:\n" );
            printf ("x1 = %.2f\n", x1);
            printf ("x2 = %.2f\n", x2);
        } else if (discriminante == 0) {
            // Una única solución real (raíz doble)
            x1 = -b / (2.0 * a);
            if(x1==0) x1=0; // Evitar el "cero negativo"
            printf("\nLa ecuacion tiene una unica solucion real:\n");
            printf("x1 = x2 = %.2f\n",x1);
        } else {
            // Soluciones con números complejos / imaginarios
            printf("\nEl discriminante es negativo. La ecuacion no tiene soluciones reales.\n");
            // parte real p = -b / (2a) y parte imaginaria q = raíz(-discriminante) / |2a|
            parteReal = -b / (2.0 * a);
            parteImaginario = sqrt(-discriminante) / fabs(2.0 * a);
            if(parteReal==0) parteReal=0; // Evitar el "cero negativo"
            printf("Dos soluciones complejas conjugadas:\n");
            printf("x1 = %.2f + %.2f i\n", parteReal, parteImaginario);
            printf("x2 = %.2f - %.2f i\n", parteReal, parteImaginario);
        }
    }
}
