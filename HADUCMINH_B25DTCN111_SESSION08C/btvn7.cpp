#include<stdio.h>

int main(){
	int n;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&n);
	if(n<=0){
		printf("Yeu cau nhap lai");
	}
	int arr[n];
	for(int i = 0;i<n; i++){
		do{
	printf("Nhap phan tu mang[%d] ",i);
	scanf("%d",&arr[i]);
	
	if(arr[i]%2==0){
		printf("Yeu cau nhap lai");
}
}while(arr[i]%2==0);
}
	for(int i=0;i<n;i++){
		printf("%d\t",arr[i]);
}
	printf("\n");
	return 0;

	}
