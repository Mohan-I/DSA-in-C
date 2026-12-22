#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b){
    int x = *((int *) a);
    int y = *((int *) b);
    return (x > y) - (x < y);
}

int main(){
    int nums[] = {4,2,5,6,7,8,54,31,1};
    int size = sizeof(nums)/sizeof(nums[0]);

    qsort(nums, size, sizeof(int), compare);

     int j = 0;

    // Start i at 1
    for(int i = 1; i < size; i++){
        if(nums[i] != nums[j]){
            j++;               // 1. Move to the next slot FIRST
            nums[j] = nums[i]; // 2. Then save the unique element
        }
    }

    for(int i = 0; i < j + 1; i++){
        printf("%d ", nums[i]);
    }
}