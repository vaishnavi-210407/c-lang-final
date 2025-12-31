#include<stdio.h>

int main() {

    for(int i = 11; i <= 25; i++){
        for(int j = 25; j >= 11; j--){
            printf("%d%d", i,j);
        }
    }

    return 0;
}