#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Humanoid {
    char dna[50];
    int age;
    float weight;
};

int main()
{
    int lucky = 23;

    printf("Value %i\n", lucky);
    printf("Address: %p\n", &lucky);

    char hello[] = "Hi mom";

    printf("'string': %s\n", hello);
    printf("Address of 'string': %p\n", &hello);

    char *str = malloc(4);

    str[0] = 'h';
    str[1] = 'e';
    str[2] = 'y';
    str[3] = '\0';

    printf("'string' made from pointers?: %s\n", str);
    printf("Address of 'string' made from pointers?: %p\n", &str);

    free(str);

    printf("Random characters but still compilled: %s\n", str);
    printf("Still shows previous address: %p\n", &str); // So it deletes value but pointer stays?

    struct Humanoid humanoid;
    strcpy(humanoid.dna, "ATGTCTACTGCCGGATGGCTAATATAA");
    humanoid.age = 27;
    humanoid.weight = 79.5;

    printf("DNA: %s\n", humanoid.dna);
    printf("Age: %i\n", humanoid.age);
    printf("Weight: %f\n", humanoid.weight);

    printf("Bye!\n");

    return 0;
}

