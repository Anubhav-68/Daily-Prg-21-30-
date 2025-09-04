// 🔁
// Q29 (Loops without Arrays/Strings)
// 📋
// Write a program to calculate the factorial of a number.

#include<stdio.h>

int main(){

    int n, factorial = 1;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    printf("%d\n", factorial);
    
    
    return 0;
}