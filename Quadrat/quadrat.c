#include <stdio.h>

int quadrat(int x);

int main()
{
    int nummer = 5;
    int ergebnis = quadrat(nummer);

    printf("Das Quadrat von %d ist %d\n" ,nummer ,ergebnis);
    return 0;
}

int quadrat(int x)
{
    return x * x;
}