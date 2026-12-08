//Accept a 4-digit integer from the user and compute the sum of its fist and last digits without using loops.

#include<stdio.h>

int main(){
    int a,x,y;
    printf("Enter a 4-digit number:\n");
    scanf("%d",&a);

    x=a%10;
    y=a/1000;
    
    printf("sum of first and last digit: %d ",x+y);
    return 0;;

}