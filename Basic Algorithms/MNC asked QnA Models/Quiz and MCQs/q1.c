// 1. What is the output of the following code?

#include <stdio.h>
int main() {
    int x = 5;
    printf("%d %d %d", x, x++, ++x);
    return 0;
}

/*
• A) 5 5 7
• B) 7 6 7
• C) 7 5 6
• D) Undefined behavior

*/ 