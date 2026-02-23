#include <stdio.h>
#include <stdlib.h>

int* find_max(int *arr,int size){
    if (size <= 0)return NULL;

    int *max_ptr = &arr[0];

    for (int i = 1;i < size;i++){
        if (arr[i] > *max_ptr){
            max_ptr = &arr[i];
        } 
    }
    return max_ptr;

}
int main(){
    int numbers[] = {11,12,45,89,7,23};
    int size = 6;

    int *ptr = find_max(numbers,size);
    if (ptr != NULL){
        printf("Най-голямото число е: %d\n", *ptr);
        printf("Намира се на адрес е: %p\n", ptr);

        *ptr = 0;
        printf("After the change in the adress,numbers[3] now is: %d\n",numbers[3]);
        }
    
}