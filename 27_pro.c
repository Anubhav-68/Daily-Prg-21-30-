// 🔁
// Q27 (Loops without Arrays/Strings)
// 📋
// Write a program to print the sum of the first n odd numbers.

#include<stdio.h>

int main(){
    
    int n, sum = 0;
    scanf("%d", &n);

    for (int i = 1; i <= 2*n-1; i+=2)
    {
        sum += i;
    }
    printf("%d\n",sum);
    
    return 0;
}

// For notice we can also use (n*n) logic for this to not complicate.