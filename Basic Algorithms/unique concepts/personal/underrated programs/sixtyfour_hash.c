/*
Aim : To generate and check a secret key token to protect network route
# -----------------------------------------------------------------
# 🔐  JWT (JSON Web Token)
# -----------------------------------------------------------------
# A long, random secret used to sign and verify auth tokens.
# Generate one with:  node -e "console.log(require('crypto').randomBytes(64).toString('hex'))"
# ESSENTIAL: without this, no login or protected route will work.
# Create JWT_SECRET Token.
*/ 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int randomnum(){
    return rand() % 9;
}

char randomchar(){
    char letter = rand() %(97 - 122 + 1) + 97;
    return letter;
}

int main(){
    srand(time(NULL));
    char hashpwd[64];
    printf("Enter Hash password : - \n ----- \n : ");
    fgets(hashpwd, sizeof(hashpwd), stdin);

    // check Pwd
    int i = 0;
    while(i < 64){
        int code = hashpwd[i];
        int check = hashpwd[i + 1];
        if(code >= 0 && code <= 9){
            if(!(check >= 97 && check <= 122)) hashpwd[i + 1] = randomchar();
        }else{
            if(!(check >= 0 && check <= 9)) hashpwd[i + 1] = randomnum();
        }
        i++;
    }
    printf("\n [GEN] : %s", hashpwd);
    
    return 0;
}