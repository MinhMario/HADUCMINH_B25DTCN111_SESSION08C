#include<stdio.h>

int main(){
	int n;
	printf("Nhap vao so phan tu");
	scanf("%d",&n);
	if(n<=0){
		printf("Yeu cau nhap lai");
	}
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu mang[%d]: ", i);
		scanf("%d",&arr[i]);
	}
		for(int i=0;i<n;i++){
			printf("%d\t",arr[i]);
		}
		return 0;
	}
