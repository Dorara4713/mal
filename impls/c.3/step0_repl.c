#include <stdio.h>
#include <stdlib.h>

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
    printf("%s\n", str);
}

void rep(const char *str){
    PRINT(EVAL(READ(str)));
}

int main(void){
    size_t cap = 8;
    size_t len = 0;
    char* input = malloc(cap);
    int ch;
    if (!input) return 0;

    printf("user> ");
    fflush(stdout);

    while(1) {
        while((ch = getchar()) != EOF && ch != '\n'){
            if (len + 1 >= cap) {
                cap = cap * 2;
                char *new = realloc(input, cap);
                if (!new) {
                    free(input);
                    break;
                }
                input = new;
            }
            input[len++] = (char)ch;
        }
        
        if (ch == EOF && len == 0) {
            free(input);
            return 0;
        }

        input[len] = '\0';

        rep(input);
        len = 0;

        printf("user> ");
        fflush(stdout);
    }

}