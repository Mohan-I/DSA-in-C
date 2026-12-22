#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char word[100] , result[100] , temp[10];
    scanf("%s", word);

    int j = 0, b = 0;
    
    for(int i = 0; i < sizeof(word); i++){

        if(word[i] >= 95 && word <= 122 ){
            char temp[b] = word[i];

            if(word[i + 1] >= 47 && word[i + 1] <= 56){
                int count = word[i];
                while(count--){
                    result[j] = temp;j
                    j++;
                }
                b = 0;
            }else{

            }

        }

    }

    return 0;
}