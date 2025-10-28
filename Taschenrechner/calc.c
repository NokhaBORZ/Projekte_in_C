#include <stdio.h>

float addition(float a, float b)
{
    return a + b;
}

float subtraktion(float a, float b)
{
    return a - b;
}

float multiplikation(float a, float b)
{
    return a * b;
}

float divison(float a, float b)
{
    if (b != 0)
    {
        return a / b;
    } else
    {
        printf("Fehler: Division durch Null!\n");
        return 0;
    }
}

int main()
{
    float zahl1, zahl2, ergebnis;
    char operation;

    printf("Einfacher Taschenrechner\n");
    printf("Gib Rechnung ein (z.B. 5 + 3):\n");
    printf("%f %c %f", &zahl1, &operation, &zahl2);

    switch (operation)
    {
    case '+':
        ergebnis = addition(zahl1, zahl2);
        break;
    case '-':
        ergebnis = subtraktion(zahl1, zahl2);
        break;
    case '*':
        ergebnis = multiplikation(zahl1, zahl2);
        break;
    case '/':
        ergebnis = divison(zahl1, zahl2);
        break;
    
    default:
        printf("Ungültige Operation!\n");
        return 1;
    }

    printf("Ergebnis: %.2f %c %.2f = %.2f ", zahl1, operation, zahl2, ergebnis);

    return 0;
}