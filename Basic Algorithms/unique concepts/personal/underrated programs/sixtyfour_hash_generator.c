#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

char replaceNum(){
    return rand() % 10 + '0';
}

char replaceLetter(){
    return (rand() % (122 - 97 + 1)) + 97;
}

int main(){
    srand(time(NULL));
    char word[65];

    int i = 0;
    while(i < 64){
        if(i == 0 || (word[i - 1] >= 'a' && word[i - 1] <= 'z')){
            word[i] = replaceNum();
        }else if(word[i - 1] >= '0' && word[i - 1] <= '9'){
            word[i] = replaceLetter();
        }

        i++;
    }
    word[64] = '\0';

    printf("\n %s", word);
    return 0;
}