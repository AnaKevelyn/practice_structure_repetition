#include <stdio.h>

int main(){

    int L, C;

    scanf("%d %d", &L, &C);

    for(int i = 0; i < L; i++){
        for(int j = 0; j < C; j++){
            printf("*");
        }
        printf("\n");
    }
}