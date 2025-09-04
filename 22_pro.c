// 🔀
// Q22 (Conditional Statements)
// 📋
// Write a program to find profit or loss percentage given cost price and selling price

#include<stdio.h>

int main(){
    float cp,sp;
    float profit,loss,percent;

    printf("Enter Cost Price (CP) and Selling Price (SP) Respectively:\n");
    scanf("%f %f", &cp,&sp);

    if(sp>cp ){
        profit = sp - cp;
        percent = (profit/cp)*100;
    printf("Profit %.2f%%\n", percent);
    }

    else if (sp==cp){
    printf("No Profit No Loss\n");
    }
    
    else if (cp>sp)
    {
        loss = cp-sp;
        percent = (loss/cp)*100;
        printf("Loss %.2f%%\n",percent);
    }
    
    return 0;
}