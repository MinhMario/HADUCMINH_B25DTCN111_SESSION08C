#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5};
	int lonnhat=arr[0];
	int nhonhat=arr[0];
	
	for(int i=1;i<5;i++){
		if(arr[i]>lonnhat){
			lonnhat=arr[i];
		}
	}
	
	for(int i=1;i<5;i++){
		if(arr[i]<nhonhat){
			nhonhat=arr[i];
		}
	}
	printf ("So lon nhat la%d\n",lonnhat);
	printf("So nho nhat la %d\n",nhonhat);
	return 0;
}
