#include<stdio.h>
#include<string.h>
int main(){
	char str1[20],str2[20];
	printf("Enter two strings: ");
	/*fgets(str1,20,stdin);
	fgets(str2,20,stdin);*/
	scanf("%s %s",&str1, &str2);
	printf("length of string1 is %lu",strlen(str1));
	strcat(str1,str2);
	printf("\n concatenation of string1,string2 is %s",str1);
	strcpy(str1,str2);
	printf("\n string1 is %s",str1);
	printf("\n string2 is %s",str2);
	return 0;
	
}
