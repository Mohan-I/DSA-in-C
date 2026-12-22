// Guess the ouutput of the below program : [Ans Provided Below]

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




































/*
This program outputs 10, which is not the unique element (8) because several numbers in your array appear an odd number of times.

Why It Produces 10 Instead of 8

Bitwise XOR only cancels out numbers that appear an even number of times. When a number appears an odd number of times, one copy of it remains in the final calculation.
Here is the frequency count of every number in your array:

Number	Count	Parity	Effect on x
1, 2, 6, 7, 9	2 times each	Even	Cancels out to 0
3	3 times	Odd	Leaves one 3
4	3 times	Odd	Leaves one 4
5	5 times	Odd	Leaves one 5
8	1 time	Odd	Leaves one 8


The Final Calculation

Because 3, 4, 5, and 8 all appear an odd number of times, the loop reduces to:
(x=3⊕ 4⊕ 5⊕ 8)
Calculating this in binary:
• 3 = 0011
• 4 = 0100 (rightarrow 3 ⊕ 4 = 0111) (7)
• 5 = 0101 (rightarrow 7 ⊕ 5 = 0010) (2)
• 8 = 1000 (rightarrow 2 ⊕ 8 = 1010) (10)

How to Find 8 Here....?
Since the duplicates have mixed odd and even frequencies (3 times, 5 times, 2 times), bitwise XOR cannot isolate 8. To reliably find elements with a frequency of 1 in an array like this, use qsort() with adjacent comparison or a frequency/visited array instead.
the efficient way is using qsort() or frequency array code for this exact dataset so it accurately extracts 8

*/ 