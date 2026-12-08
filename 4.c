//Write a C program to swap the v alues of two integer variables (a) uding a temporary variable, and (b) without using any third variable.


#include<stdio.h>
int main(){

    int x,y,temp;
    printf("Enter two integer:\n");
    scanf("%d %d",&x,&y);

    // PART[a]
    temp=x;
    x=y;
    y=temp;
    
    printf("After swapping X=%d and y=%d \n",x,y);



//PART[b]


    x=x+y;
    y=x-y;
    x=x-y;
    
    printf("After swapping X=%d and y=%d",x,y);
    return 0;
}