// 🔀
// Q25 (Conditional Statements)
// 📋
// Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

#include<stdio.h>

int main(){
    
    int a,b;
    char c;

    printf("Enter no.s and Operator:\n");
    scanf("%d %d %c", &a, &b, &c);

    switch (c)
    {
    case '+':
        
        printf("%d\n",a+b);
        
        break;

    case '-':
        
        printf("%d\n",a-b);
        
        break;

    case '*':
        
        printf("%d\n",a*b);
        
        break;

    case '/':
        
        printf("%d\n",a/b);
        
        break;

    case '%':
        
        printf("%d\n",a%b);
        
        break;
    
    
    }

    return 0;
}