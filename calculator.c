#include <stdio.h>

int main() {
    int a;
    int b;
    printf("Please Enter The First Number: ");
    scanf("%d", &a);
    printf("please Enter The Second Number: ");
    scanf ("%d",&b);
    printf("Please choose one of these sign:(+ , - , * , / ): ");
    char num;
    scanf(" %c",&num);
    if (num == '+'){
        printf("The sum of the A and B number are : ( %d )",a + b);
    }else if (num == '-'){
        printf("The subtraction of the A and B number are : ( %d)",a - b);
    }else if (num =='*'){
        printf("The multiplication of the A and B number are :( %d )",a * b);
    }else if (num == '/'){
        if (b != 0){
        printf("The division of the A and B number are :( %.2f )", (float) a / b);
        }else{printf("the number can not divide by zero ! ");}
    }
    return 0;