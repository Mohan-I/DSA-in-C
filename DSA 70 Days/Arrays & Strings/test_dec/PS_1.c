#include <stdio.h>
#include <stdlib.h>

int main(){
    int nums[] = {2,4,5,6,7,1,8,9,21,6};
    int size = sizeof(nums)/sizeof(nums[0]);
    int sm, lg;

    for(int i = 0; i < size; i++){
        if(nums[i] > lg) lg = nums[i];
        if(nums[i] < sm) sm = nums[i];
    }

    printf("Smallest Num : %d || Largest Num : %d", sm, lg);
    return 0;
}