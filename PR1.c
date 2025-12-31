#include<stdio.h>

int main () {
    int choice, sum = 0;

    printf("Press 1 for addition : \n");
    printf("press 2 for substraction : \n");
    printf("press 3 for multiplication : \n");
    printf("press 4 for division : \n");

    printf("Enter any choice : ");
    scanf("%d", &choice);

    switch (choice) {
    case 1 : {
        if(choice == 1){
            for(int i = 0; i <= sum; i++) {
                sum = sum + i;
            }
        }
        break;
    }
    case 2 : {
        if(choice == 2){
            for(int i = 0; i <= sum; i++) {
                sum = sum - i;
            }
        }
        break;
    }
    case 3 : {
        if(choice == 3){
            for(int i = 0; i <= sum; i++) {
                sum = sum * i;
            }
        }
        break;
    }
    case 4 : {
        if(choice == 4){
            for(int i = 0; i <= sum; i++) {
                sum = sum / i;
            }
        }
        break;
    }
    }
    return 0;
}