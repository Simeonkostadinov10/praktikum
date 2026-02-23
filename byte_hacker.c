#include <stdio.h>
#include <stdlib.h>

int main(){
    int number = 0;
    printf("Chislo: %d\n",number);

    char *p = (char *)&number;

    char *second_byte_ptr = p +1;

    *second_byte_ptr = 1;
    // Сега числото в паметта изглежда по различен начин
    printf("Числото след промяна на втория байт: %d\n", number);
    
    return 0;


}