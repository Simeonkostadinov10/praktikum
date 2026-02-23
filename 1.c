#include <stdio.h>
#include <stdlib.h>

int main(){
    int num = 25;
    int *p = &num;

    printf("%d,\n%d,\n%d\n",&p,p,*p);
    printf("\nAdresa na int e %d",&num);

    free(p);

}