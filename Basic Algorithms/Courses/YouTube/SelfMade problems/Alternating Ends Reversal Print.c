/*
### Problem Statement: Alternating Ends Reversal Print

Given an integer array `nums` of size `n`, reverse the array **in place** using a two-pointer approach starting from both ends (`left = 0` and `right = n - 1`) and moving inward until they meet.

As you process each step from the outside toward the center:

1. If `left` and `right` point to the **same** middle element (`left == right`), swap/keep it in place and print `[nums[left]]`, then stop.
2. Otherwise, swap `nums[left]` and `nums[right]`, and print both elements in order as `[nums[left]][nums[right]]` before moving `left` forward and `right` backward.

---

### Input Format

* An integer array `nums` containing `n` elements (`n` greater than or equal to 1).

### Output Format

* A single line of bracketed integers `[x]` representing the elements printed step-by-step from the outer pairs inward to the middle element (if `n` is odd).

---

### Example

**Input:**
`nums = {1, 2, 3, 4, 5, 6, 8, 8, 3}` (`n = 9`)

**Step-by-Step Trace:**

* `left = 0, right = 8`: Swap `1` and `3` → prints `[3][1]`
* `left = 1, right = 7`: Swap `2` and `8` → prints `[8][2]`
* `left = 2, right = 6`: Swap `3` and `8` → prints `[8][3]`
* `left = 3, right = 5`: Swap `4` and `6` → prints `[6][4]`
* `left = 4, right = 4`: Middle element `5` → prints `[5]`

**Output:**
`[3][1][8][2][8][3][6][4][5]`
*/ 

#include <stdio.h>

int main(){
    int nums[] = {1,2,3,4,5,6,8,8,3};
    int size = sizeof(nums)/sizeof(nums[0]);

    int left = 0, right = size - 1;

    while(left <= right){
        if(left == right){
            printf("[%d]", nums[left]);
            break;
        }
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;
        printf("[%d]", nums[left]);
        printf("[%d]", nums[right]);
        left++;
        right--;
    }

    return 0;
}