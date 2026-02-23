#include <stdio.h>
#include <stdlib.h>

void swap_ids(long  *id1,long  *id2){
    long temp = *id1;
    *id1 = *id2;
    *id2 = temp;

}
int main(){
    long a = 12323;
    long b  = 56789;
    printf("Преди: a=%ld, b=%ld\n", a, b);
    swap_ids(&a,&b);
    printf("След:  a=%ld, b=%ld\n", a, b);

    return 0;

}