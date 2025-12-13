#include<stdio.h>
int main(){
	int i,j,c,r;
	printf("Enter Rows Columns");
	scanf("%d%d",&r,&c);
	int a[r][c],t[c][r];
	printf("Enter elements of matrix a: ");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			scanf(" %d",&a[i][j]);
		}
	}
	printf("\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			t[j][i]=a[i][j];
		}
	}
	printf("Transpose matrix is \n");
	for(i=0;i<c;i++){
		for(j=0;j<r;j++){
			printf(" %d\t",t[10][10]);
		}
		printf("\n");
	}
	return 0;
}
