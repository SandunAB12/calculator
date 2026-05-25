#include<stdio.h>

int main(){

    int num1,num2;
    char op;

    printf("Welcome to Sandun's World!\n");
    printf("Enter your first number:");
    scanf("%d", &num1);
    printf("Enter your second number:");
    scanf("%d", &num2);

    printf("Enter your operator(+,-,*,/):");
    scanf(" %c", &op);

    if (op == '+'){
        printf("Answer= %d\n",num1+num2);
    }
    else if (op=='-'){
        printf("Answer= %d\n",num1-num2);
    }
    else if (op=='*'){
        printf("Answer= %d\n",num1*num2);
    }
    else if (op=='/'){
        printf("Answer==%d\n",num1/num2);
    }
    else{
        printf("Invalied Operator!\n");
    }
    return 0;
}


