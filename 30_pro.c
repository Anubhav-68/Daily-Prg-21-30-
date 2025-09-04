// 🔁
// Q30 (Loops without Arrays/Strings)
// 📋
// Write a program to reverse a given number.

#include<stdio.h>

int main(){
    
    int n , reverse = 0;
    
    
    scanf("%d", &n);
    
    for (; n!=0 ;)
    {
        int digit = n%10;
        reverse = reverse * 10 + digit;
        n = n/10;

    }

    printf("%d\n", reverse);
    
    return 0;
}