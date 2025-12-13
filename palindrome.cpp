#include<stdio.h>
int main (){
	int num, reversed = 0, remainder , original ;
    original = num;
	printf("enter an integer: ");
	scanf("%d", &num);
	while(num != 0) {
		remainder = num % 10;
		reversed = reversed * 10 + remainder ;
		num /= 10;
	}
	if(original == reversed)
	    printf("%d is a palindrome.",original);
	else
	    printf("%d is not a palindrome.");
	    return 0;
}
