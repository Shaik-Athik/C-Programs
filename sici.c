#include <stdio.h>
#include<math.h>
int main(){
	float p,t,r,si,ci;
	printf("Enter principal amout (p): \n");
	printf("Enter time in year (t): \n");
	printf("Enter rate in percent (r): \n");
	scanf("%f%f%f",&p,&t,&r);
	//calculating simple interest
	si = (p*t*r)/100;
	//calculating compound interest
	ci = p*(pow(1+r/100,t)-1);
	printf("Simple Interest = %.3f\n",si);
	printf("Compound Interest = %.3f",ci);
	return 0;	
}


