#include <stdio.h>

const char *ReadLine(const char *str){

}

const char *READ(const char *str)
{
    return str;
}

const char *EVAL(const char *str)
{
    return str;
}

void PRINT(const char *str)
{
    printf("%s\n", str)
}

void rep(const char *str){
    PRINT(EVAL(READ(str)))
}

int main(){

    puts("user>");

    while(true){


    }
}