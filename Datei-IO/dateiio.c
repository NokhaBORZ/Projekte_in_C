#include <stdio.h>

int main()
{
    FILE *datei;

    datei = fopen("beispiel.txt", "W");
    if (datei != NULL) 
    {
        fprintf(datei, "Hallo Datei\n");
        fprintf(datei, "Das ist eine Testdatei.\n");
        fclose(datei);
    }

    char zeile[100];
    datei = fopen("beispiel.txt", "r");
    if (datei != NULL)
    {
        printf("Inhalt der Datei:\n");
        while (fgets(zeile, sizeof(zeile), datei) != NULL)
        {
            printf("%s", zeile);
        }
    }
    

    return 0;
}