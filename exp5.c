#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void mystrcpy(char *first ,char *second){
    while (*second != '\0'){
        *first = *second;

        first++;
        second++;
    }
    *first = '\0';
}

int main(){
    char source[] = "C-programming";
    char destination[20];

    mystrcpy(destination,source);
    printf("Оригинал: %s\n", source);
    printf("Копие:    %s\n", destination);

    return 0;

}