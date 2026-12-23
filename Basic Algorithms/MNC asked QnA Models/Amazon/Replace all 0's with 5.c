#include <stdio.h>

int convertFive(int n){
    int result = 0, i = 1;
    while(n != 0){
        int temp = n % 10;
        
        if(temp != 0){
            temp = temp * i;
            result += temp;
            i = i * 10;
        }else{
            temp = 5 * i;
            result += temp;
            i = i * 10;
        }

        n /= 10;
    }

    return result;
}

int main(){
    int input = 10704;
    int ans = convertFive(input);

    printf("%d", ans);

    return 0;
}