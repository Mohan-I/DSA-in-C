#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

char randNum(){
    return rand() % 10 + '0';
}

char randLetter(){
    return (rand() % (122 - 97 + 1)) + 97;
}

int main(){
    srand(time(NULL));
    char word[65];

    int i = 0;
    while(i < 64){
        if(i == 0 || (word[i - 1] >= 'a' && word[i - 1] <= 'z')){
            word[i] = randNum();
        }else if(word[i - 1] >= '0' && word[i - 1] <= '9'){
            word[i] = randLetter();
        }
        i++;
    }

    word[64] = '\0';

    printf("%s", word);
    return 0;
}

