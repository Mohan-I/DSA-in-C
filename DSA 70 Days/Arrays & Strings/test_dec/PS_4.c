#include <stdio.h>
#include <stdlib.h>

void shiftNums(int nums[]; int size; int k){
    int temp[k], a = 0;
    for(int i = size - k ; i < size; i++){
        temp[a] = nums[i]; a++;
    }
    for(int i = 0; i < size - k; i++){
        nums[i + k] = nums[i];
    }
    for(int i = 0; i < a; i++){
        nums[i] = temp[i];
    }

}

int main(){
    int nums[] = {2,3,4,5,6,7,8,6,7,8};
    int size = sizeof(nums)/sizeof(nums[0]);
    int shift = 2;

    shiftNums(nums, size, shift);

    for(int i = 0; i < size; i++){
        printf("[%d]", nums[i]);
    }

    return 0;
}