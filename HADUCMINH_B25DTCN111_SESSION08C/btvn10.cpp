#include<stdio.h>

int main(){
	int n;
	int isPrime;
	printf("Nhap vao so luong mang");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao so arr[%d]",i);
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<n;i++){
		isPrime=1;
		if(arr[i]<=1){
			isPrime =0;
			continue;
		}
		for(int j=2;j*j<=arr[i];j++){
			if(arr[i]%2==0){
				isPrime=0;
				break;
			}
		}
	
  		if(isPrime == 1){
            	 printf("%d\t",arr[i]);
			}
}
	return 0;
}
