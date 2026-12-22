#include <stdio.h>

int main(){
    int nums[] = {1,2,3,4,5,6,8,8,3};
    int size = sizeof(nums)/sizeof(nums[0]);

    int left = 0, right = size - 1;

    while(left <= right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        left++;
        right--;
    }

    int s = 0;

    while(s < size){
        printf("[%d]", nums[s]);
        s++;
    }

    return 0;
}