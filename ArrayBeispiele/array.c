#include <stdio.h>

int main()
{
    int zahlen[5] = {10, 20, 30, 40, 50};
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Element %d: %d\n",i ,zahlen[i]);
    }
    
    return 0;
}