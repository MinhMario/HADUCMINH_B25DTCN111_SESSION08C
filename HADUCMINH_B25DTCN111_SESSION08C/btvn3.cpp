#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5};
	int sochan=1;
	for(int i=0;i<5;i++){
		if(arr[i]%2==0){
			printf("%d\n",arr[i]);
			sochan=1;
		}
		if(sochan==0){
			printf("Mang khong chua so chan\n");
		}
	}
	return 0;
}
