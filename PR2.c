#include<stdio.h>

void arr(sum){
    int arr[5];

    for(int i = 0; i <= 5; i++){
        sum = sum + arr[i];
    }
};

int main() {
    int sum;

    printf("Enter any 5 values : ");
    scanf("%d", &arr);

    arr();

    printf("%d", sum);

    return 0;
}