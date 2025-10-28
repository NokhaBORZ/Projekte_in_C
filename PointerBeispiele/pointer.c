#include <stdio.h>

int main()
{
    int var = 20;
    int *zeiger;

    zeiger = &var;

    printf("Wert von var: %d\n", var);
    printf("Adresse von var: %p\n", &var);
    printf("Wert von zeiger: %p\n", zeiger);
    printf("Wert auf den zeiger zeigt: %d\n", *zeiger);

    return 0;
}