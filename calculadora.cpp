#include <stdio.h>  // printf, scanf y getchar
#include <math.h>   // Necesario para sqrt() y fabs()
#include <locale.h> // Necesario para setlocale()

// Constante: valor de PI
const double PI = 3.14159;

// Prototipos (las definiciones están después de main)
// Funciones auxiliares
void pausa();
void activar_acentos();
// Funciones aritméticas
int sumar(int a, int b);
int restar(int a, int b);
int multiplicar(int a, int b);
int dividir(int a, int b);
int resto(int a, int b);
double raizcuadrada(int a);
int cuadrado(int a);
// Funciones geométricas
double perimetro_rectangulo(double base, double altura);
double area_triangulo(double base, double altura);
double longitud_circunferencia(double radio);
double area_circulo(double radio);
double volumen_esfera(double radio);

int main() {
    // Variables
    int opcion = -1;               // Opción elegida en el menú
    int num1 = 0, num2 = 0;        // Datos enteros de las opciones 1 a 7
    double base = 0, altura = 0;   // Medidas del rectángulo y del triángulo (opciones 8 y 9)
    double radio = 0;              // Radio de las opciones 10, 11 y 12
    // Variables de la ecuación de segundo grado (opción 13, código de la Práctica 1)
    int a, b, c;                   // Coeficientes
    int discriminante;             // Discriminante: b^2 - 4ac
    double x1, x2;                 // Soluciones reales
    double parteReal, parteImaginaria; // Partes de las soluciones complejas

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
            scanf("%lf", &base);
            printf("\n Introduce la altura del rectángulo: ");
            scanf("%lf", &altura);
            if (base <= 0 || altura <= 0) {
                printf("\nError: la base y la altura tienen que ser positivas.\n");
            } else {
                printf("\nEl perímetro del rectángulo es %.2f\n", perimetro_rectangulo(base, altura));
            }
            break;

        case 9: // Área de un triángulo
            printf("\n Introduce la base del triángulo: ");
            scanf("%lf", &base);
            printf("\n Introduce la altura del triángulo: ");
            scanf("%lf", &altura);
            if (base <= 0 || altura <= 0) {
                printf("\nError: la base y la altura tienen que ser positivas.\n");
            } else {
                printf("\nEl área del triángulo es %.2f\n", area_triangulo(base, altura));
            }
            break;

        case 10: // Longitud de la circunferencia
            printf("\n Introduce el radio de la circunferencia: ");
            scanf("%lf", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nLa longitud de la circunferencia es %.2f\n", longitud_circunferencia(radio));
            }
            break;

        case 11: // Área de un círculo
            printf("\n Introduce el radio del círculo: ");
            scanf("%lf", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nEl área del círculo es %.2f\n", area_circulo(radio));
            }
            break;

        case 12: // Volumen de una esfera
            printf("\n Introduce el radio de la esfera: ");
            scanf("%lf", &radio);
            if (radio <= 0) {
                printf("\nError: el radio tiene que ser positivo.\n");
            } else {
                printf("\nEl volumen de la esfera es %.2f\n", volumen_esfera(radio));
            }
            break;

        case 13: // Ampliación: ecuación de segundo grado (código de la Práctica 1)
            // Pedir por pantalla los coeficientes
            printf("\n=== Resolución de una ecuación de segundo grado (ax^2 + bx + c = 0) ===\n");
            printf("\n Introduce el coeficiente a: ");
            scanf("%d", &a);
            printf("\n Introduce el coeficiente b: ");
            scanf("%d", &b);
            printf("\n Introduce el coeficiente c: ");
            scanf("%d", &c);
            // Verificar si es una ecuación de segundo grado
            if (a == 0) {
                printf("\nEl coeficiente a es 0: no es una ecuación de segundo grado y no se puede resolver con este programa.\n");
            } else {
                // Calcular el discriminante: b^2 - 4ac
                discriminante = (b * b) - (4 * a * c);
                if (discriminante > 0) {
                    // Dos soluciones reales distintas
                    x1 = (-b + sqrt(discriminante)) / (2.0 * a);
                    x2 = (-b - sqrt(discriminante)) / (2.0 * a);
                    if (x1 == 0) x1 = 0;   // Evitar el "cero negativo"
                    if (x2 == 0) x2 = 0;
                    printf("\nDos soluciones reales distintas:\n");
                    printf("  x1 = %.4f\n", x1);
                    printf("  x2 = %.4f\n", x2);
                } else if (discriminante == 0) {
                    // Una única solución real (raíz doble)
                    x1 = -b / (2.0 * a);
                    if (x1 == 0) x1 = 0;   // Evitar el "cero negativo"
                    printf("\nUna solución real doble:\n");
                    printf("  x = %.4f\n", x1);
                } else {
                    // Dos soluciones complejas conjugadas
                    // Parte real p = -b / (2a) y parte imaginaria q = raíz(-discriminante) / |2a|
                    parteReal = -b / (2.0 * a);
                    parteImaginaria = sqrt(-discriminante) / fabs(2.0 * a);
                    if (parteReal == 0) parteReal = 0;   // Evitar el "cero negativo"
                    printf("\nDos soluciones complejas conjugadas:\n");
                    printf("  x1 = %.4f + %.4fi\n", parteReal, parteImaginaria);
                    printf("  x2 = %.4f - %.4fi\n", parteReal, parteImaginaria);
                }
            }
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

// Muestra el mensaje y espera a que el usuario pulse Intro
void pausa()
{
    printf("\nPulsa Intro para continuar...");
    getchar(); // Se come el '\n' que dejó el último scanf
    getchar(); // Espera a que el usuario pulse Intro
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
double raizcuadrada(int a)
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
double perimetro_rectangulo(double base, double altura)
{
    return 2 * (base + altura);
}

// Devuelve el área del triángulo: (base · altura) / 2
double area_triangulo(double base, double altura)
{
    return (base * altura) / 2;
}

// Devuelve la longitud de la circunferencia: 2 · PI · r
double longitud_circunferencia(double radio)
{
    return 2 * PI * radio;
}

// Devuelve el área del círculo: PI · r²
double area_circulo(double radio)
{
    return PI * radio * radio;
}

// Devuelve el volumen de la esfera: (4/3) · PI · r³
// Se usa 4.0/3.0 porque 4/3 es una división entera y valdría 1
double volumen_esfera(double radio)
{
    return (4.0 / 3.0) * PI * radio * radio * radio;
}
