//W.A.P to pereform selection sort
#include<stdio.h>
int main(){
	int n, i, j, min, temp;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	printf("enter the array element:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
		min=1;
		for(j=i+1;j<n;j++){
			if (a[j]<a[min]){
				min=j;
			}
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
		
	}
	printf("Array after performing sorting:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	 return 0;
}
