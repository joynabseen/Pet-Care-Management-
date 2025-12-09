#include <stdio.h>
#include <string.h>

#define MAX_PETS 100

typedef struct {
    char name[50];
    char type[50];
    int age;
} Pet;