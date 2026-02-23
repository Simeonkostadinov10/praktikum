#include <stdio.h>
#include <stdlib.h>

void pointer_detective(int *p1,int *p2){
    printf("Adress 1: %p",p1);
    printf("Adress 2: %p",p2);

    if (p1 > p2){
        printf("Първата променлива е по-напред в паметта.\n");
        printf("The distance: %ld bytes.\n",(char*)p1 - (char*)p2);
    } else {
        printf("Втората променлива е по-напред.\n");
        printf("Разстояние: %ld байта.\n", (char*)p2 - (char*)p1);

    }
}

int main() {
    // Дефинираме две променливи
    double first_val = 10.5;
    double second_val = 20.5;

    // Вземаме техните адреси
    double *p1 = &first_val;
    double *p2 = &second_val;

    printf("Адрес 1: %p\n", p1);
    printf("Адрес 2: %p\n", p2);

    long distance = (char*)p2 - (char*)p1;

    printf("Разстоянието между двете променливи е: %ld байта\n", distance);

    return 0;
}