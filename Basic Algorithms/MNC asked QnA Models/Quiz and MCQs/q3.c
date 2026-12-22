// 3. What will be the output of this code snippet?
#include <stdio.h>
int main() {
    char str[] = "Hello";
    printf("%zu %zu", sizeof(str), strlen(str));
    return 0;
}

/*
(Assume <string.h> is included)
• A) 5 5
• B) 6 5
• C) 6 6
• D) 5 6

*/ 