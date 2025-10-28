#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int altar;
    float note;
};

int main()
{
    struct Student student1;

    strcpy(student1.name, "Nax Mustermann");
    student1.altar = 20;
    student1.note = 2.3;

    printf("Name: %s\n", student1.name);
    printf("Altar: %d\n",student1.altar);
    printf("Note: %.lf\n",student1.note);

    return 0;
}
