// 🔁
// Q28 (Loops without Arrays/Strings)
// 📋
// Write a program to print the product of even numbers from 1 to n.

#include<stdio.h>

int main(){
    
    int n, product = 1;
    scanf("%d", &n);

    for(int i = 2; i <= n; i++){

        if (i % 2 == 0)
        {
             product *= i;
        }
        
    }
    printf("%d (%d * %d)\n", product);

    return 0;
}