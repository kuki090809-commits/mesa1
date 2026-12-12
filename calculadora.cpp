/*
 * Práctica 2: Calculadora aritmética y geométrica con funciones en C++
 * Principios de Programación - Escola Universitària Gimbernat
 *
 * Enunciado: el programa activa los acentos de la consola, muestra un menú,
 * lee la opción elegida, pide los datos necesarios, muestra el resultado
 * y hace una pausa antes de terminar. Cada operación está en una función
 * independiente que solo devuelve el resultado con return.
 *   - Opciones 1 a 7: operaciones con números enteros (int).
 *   - Opciones 8 a 12: medidas geométricas con números reales (float).
 *   - Ampliaciones: control de errores, potencia (opción 13) y
 *     ecuación de segundo grado de la Práctica 1 (opción 14).
 */

#include <stdio.h>  // printf y scanf
#include <math.h>   // sqrt, fabs y pow
#include <locale.h> // setlocale
#include <conio.h>  // getch

// Constante: valor de PI
const float PI = 3.14159;

// ----- Prototipos (las definiciones están después de main) -----

// Funciones auxiliares
void pausa();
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

// Ampliaciones
float potencia(float base, int exponente);
int ecuacion_segundo_grado(int a, int b, int c, double &x1, double &x2);

int main()
{
    activar_acentos(); // Activar tildes y eñes al inicio de main

    // ----- Variables -----
    int opcion = -1;               // Opción elegida en el menú
    int num1 = 0, num2 = 0;        // Datos enteros de las opciones 1 a 7
    float base = 0, altura = 0;    // Medidas del rectángulo y del triángulo (opciones 8 y 9)
    float radio = 0;               // Radio de las opciones 10, 11 y 12
    float basePotencia = 0;        // Base de la potencia (opción 13)
    int exponente = 0;             // Exponente de la potencia (opción 13)
    int a = 0, b = 0, c = 0;       // Coeficientes de la ecuación (opción 14)
    double x1 = 0, x2 = 0;         // Soluciones de la ecuación (opción 14)
    int tipo = 0;                  // Tipo de solución que devuelve la ecuación

    // ----- Menú -----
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
    printf(" *********** 13 POTENCIA\n");
    printf(" *********** 14 ECUACIÓN DE SEGUNDO GRADO\n");
    printf(" *********** 0  SALIR\n");
    printf("\n             INTRODUCE UNA OPCIÓN: ");
    scanf("%d", &opcion);

    // ----- Procesar la opción elegida -----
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

        case 13: // Ampliación: potencia con pow
            printf("\n Introduce la base: ");
            scanf("%f", &basePotencia);
            printf("\n Introduce el exponente (entero): ");
            scanf("%d", &exponente);
            if (basePotencia == 0 && exponente < 0) {
                printf("\nError: 0 no se puede elevar a un exponente negativo.\n");
            } else {
                printf("\n%.2f elevado a %d es %.2f\n", basePotencia, exponente, potencia(basePotencia, exponente));
            }
            break;

        case 14: // Ampliación: ecuación de segundo grado (solución de la Práctica 1)
            printf("\n Ecuación de segundo grado: ax^2 + bx + c = 0\n");
            printf("\n Introduce el coeficiente a: ");
            scanf("%d", &a);
            printf("\n Introduce el coeficiente b: ");
            scanf("%d", &b);
            printf("\n Introduce el coeficiente c: ");
            scanf("%d", &c);
            tipo = ecuacion_segundo_grado(a, b, c, x1, x2);
            if (tipo == 0) {
                printf("\nEl coeficiente a es 0: no es una ecuación de segundo grado y no se puede resolver con este programa.\n");
            } else if (tipo == 1) {
                printf("\nDos soluciones reales distintas:\n");
                printf("  x1 = %.2f\n", x1);
                printf("  x2 = %.2f\n", x2);
            } else if (tipo == 2) {
                printf("\nUna solución real doble:\n");
                printf("  x = %.2f\n", x1);
            } else {
                // En este caso x1 es la parte real y x2 la parte imaginaria
                printf("\nDos soluciones complejas conjugadas:\n");
                printf("  x1 = %.2f + %.2fi\n", x1, x2);
                printf("  x2 = %.2f - %.2fi\n", x1, x2);
            }
            break;

        case 0: // Salir
            printf("\n¡Adiós! Gracias por usar MI CALCULADORA.\n");
            break;

        default: // Opción no válida
            printf("\nLa opción introducida no está contemplada en el menú.\n");
            break;
    }

    pausa(); // Pausa antes de terminar para poder leer el resultado
    return 0;
}

// ----- Funciones auxiliares -----

// Muestra el mensaje y espera a que el usuario pulse una tecla
void pausa()
{
    printf("\nPulsa una tecla para continuar...");
    getch();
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

// ----- Ampliaciones (no escriben nada, solo devuelven el resultado) -----

// Devuelve base elevado a exponente, calculado con pow
float potencia(float base, int exponente)
{
    return pow(base, exponente);
}

// Resuelve a·x² + b·x + c = 0 (solución de la Práctica 1).
// Devuelve el tipo de solución y guarda las soluciones en x1 y x2,
// que se pasan por referencia (&) para que main reciba los valores:
//   0 -> a es 0, no es de segundo grado (x1 y x2 no se usan)
//   1 -> dos soluciones reales distintas (x1 y x2)
//   2 -> una solución real doble (x1)
//   3 -> dos complejas conjugadas (x1 = parte real, x2 = parte imaginaria)
int ecuacion_segundo_grado(int a, int b, int c, double &x1, double &x2)
{
    int discriminante; // b^2 - 4ac

    if (a == 0) {
        return 0;
    }

    discriminante = (b * b) - (4 * a * c);

    if (discriminante > 0) {
        // Dos soluciones reales distintas
        x1 = (-b + sqrt(discriminante)) / (2.0 * a);
        x2 = (-b - sqrt(discriminante)) / (2.0 * a);
        if (x1 == 0) x1 = 0;   // Evitar el "cero negativo"
        if (x2 == 0) x2 = 0;
        return 1;
    } else if (discriminante == 0) {
        // Una solución real doble
        x1 = -b / (2.0 * a);
        if (x1 == 0) x1 = 0;   // Evitar el "cero negativo"
        return 2;
    } else {
        // Complejas: parte real -b/(2a) y parte imaginaria raíz(-discriminante)/|2a|
        x1 = -b / (2.0 * a);
        x2 = sqrt(-discriminante) / fabs(2.0 * a);
        if (x1 == 0) x1 = 0;   // Evitar el "cero negativo"
        return 3;
    }
}
