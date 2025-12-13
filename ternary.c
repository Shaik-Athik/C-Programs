//syntax[condition?variable1:variable2]
#include<stdio.h>
int main(){
	int a,b,c,max;
	printf("enter three numbers: ");
	scanf("%d%d%d",&a,&b,&c);
	max=a>b?(a>c?a:c):(b>c?b:c);
	printf("Largest among the three numbers is %d",max);
	return 0;
}
