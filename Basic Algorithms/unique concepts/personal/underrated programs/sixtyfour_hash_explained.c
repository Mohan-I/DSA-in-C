#include <stdio.h>
#include <stdlib.h>  // <-- ADD THIS to fix the 'rand' and 'srand' warnings
#include <time.h>    // <-- Needed for time(NULL)
#include <string.h>

char newNum(){
    return rand() % 10 + '0'; // Returns the character digit '0' to '9' (ASCII 48 to 57)
}

char newLetter(){
    return rand() % (122 - 97 + 1) + 97; // Returns a lowercase letter 'a' to 'z' (ASCII 97 to 122)
    // (rand() % (max - min + 1)) + min | int num = (rand() % (20 - 10 + 1)) + 10; (Range 10 to 20)
}

int main(){
    srand(time(NULL));
    char word[65];  // 64 characters + 1 for the null terminator '\0'
    
    int i = 0; 
    while(i < 64){
        if(i == 0 || (word[i - 1] >= 'a' && word[i - 1] <= 'z')){
                        // If previous was a letter (or first index), insert a digit character
            word[i] = newNum();
        }
        else if(word[i - 1] >= '0' && word[i - 1] <= '9'){
                // If previous was a digit character, insert a letter
            word[i] = newLetter();
        }
        i++;
    }

    word[65] = '\0';     // Explicitly cap the string so printf knows where it ends
    printf("%s", word);
    return 0;
}