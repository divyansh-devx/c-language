/*Wrie a  C program to read temperature in celsius and convert it into
 farenheit and kelvin, ensuring no integer truncation occurs. */
 

#include <stdio.h>
int main(){
    float F,C,K;
    printf("Enter temparature in celsius: \n");
    scanf("%f",&C);
    F=(C*9.0/5.0)+32.0;
    K=C+273.15;
    printf("Temperature in farenheit=%.2f\nTemperature in kelvin=%.2f\n ",F,K);
    return 0;
}