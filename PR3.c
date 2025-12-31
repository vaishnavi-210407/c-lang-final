#include<stdio.h>

void plus(sum){

    for(int i = 0; i <= 5; i++) {
        sum = sum + i;
    }

}

int main() {
    int arr[5];

    printf("enter any 5 values : ");
    scanf("%d", &arr[5]);

    plus();

    return ;
}