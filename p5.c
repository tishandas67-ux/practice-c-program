#include<stdio.h>
 int main(void){
 float P,R,T,S;
 printf("enter the principal amount:\n");
 printf("enter the rate of interest:\n");
 printf("enter the time:\n");
 scanf("%f %f %f",&P,&R,&T);
 
 
 S=(P*R*T)/100;
 
 
 printf("the simple interest is=%.2f\n",S);
 return 0;}
 
 
