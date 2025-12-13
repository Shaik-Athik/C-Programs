#include<stdio.h>
int main(){
	int i,j,n,min;
	printf("Enter size on array");
	scanf("%d",&n);
	int a[n];
	printf("Enter array elements");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	min=a[0];
	for(i=1;i<n;i++){
		if(min>a[i]){
			min=a[i];
		}
	}
	printf("Minimum of elements is %d\n",min);
	return 0;
}
