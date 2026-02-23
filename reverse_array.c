#include <stdio.h>
#include <stdlib.h>


void reverse_array(int *arr,int size){
    int *left = arr;
    int *right = arr + size - 1;
    while (left < right){
        int temp = *left;
        *left = *right;
        *right = temp;
        
        left++;
        right--;
    }

}
int main(){
    int numbers[] = {12,23,45,56,67,89};
    int size = 6;

    reverse_array(numbers,size);

   printf("oburnat mssiv:\n");
   for (int i = 0;i < size;i++){
    printf("%d ",numbers[i]);
   }
   return 0;
}