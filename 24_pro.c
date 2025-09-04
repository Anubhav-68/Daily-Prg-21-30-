// 🔀
// Q24 (Conditional Statements)
// 📋
// Write a program to calculate an electricity bill based on units consumed.

#include<stdio.h>

int main(){
    
    int unit;
    printf("Enter unit:\n");
    scanf("%d", &unit);

    if(unit <= 0){
        printf("Bill : ₹%d\n", unit);
    }

    else if (unit <= 50)
    {
        printf("Bill : ₹%d\n", unit*5);
    }

    else if (unit <= 150)
    {
        printf("Bill : ₹%d\n", (50*5) + (unit-50) *7);
    }

    else{
        printf("Bill : ₹%.2f\n", (50*5) + (100*7) + (unit-150) * 12.5 );
    }
    
    return 0;
}