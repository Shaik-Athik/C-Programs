#include<stdio.h>
int main(){
	int i,j,n,max;
	printf("Enter size on array");
	scanf("%d",&n);
	int a[n];
	printf("Enter array elements");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	max=a[0];
	for(i=1;i<n;i++){
		if(max<a[i]){
			max=a[i];
		}
	}
	printf("Maximum of elements is %d\n",max);
	return 0;
}
