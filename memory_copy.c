#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void my_memcpy(void *dest,void *src ,int n){
    char *d = (char *)dest;
    char *s = (char*)src;

    for (int i = 0;i < n;i++){
        d[i] = s[i];

    }
}
int main(){
    char source[] = "hacker";
    char destination[10];

    my_memcpy(destination,source, strlen(source) + 1);

    printf("Kopiran text: %s\n",destination);

}