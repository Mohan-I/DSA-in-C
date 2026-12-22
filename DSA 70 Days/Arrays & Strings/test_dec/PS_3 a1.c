#include <stdio.h>

int main(){
    int nums[] ={8,9,1,2,3,4,4,5,5,4,5,5,5,6,1,6,3,3,9,7,7,2};
    int size = sizeof(nums)/sizeof(nums[0]);
    int x = 0;

    for(int i = 0; i < size; i++){
        x ^= nums[i];
    }

    printf("%d", x);

    return 0;
}