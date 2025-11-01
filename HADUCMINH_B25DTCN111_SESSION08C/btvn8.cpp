#include<stdio.h>

int main(){
	int i;
	printf("Nhap vao so hang");
	scanf("%d",&i);
	int j;
	printf("Nhap vao so cot");
	scanf("%d",&j);
	if(i<=0||j<=0){
		printf("Yeu cau nhap lai");
}
	int arr[i][j];
	for(int a=0;a<i;a++){
		for(int b=0;b<j;b++){
		printf("Nhap phan tu hang [%d][%d]",a,b);
		scanf("%d",&arr[a][b]);

	}
}
  for(int a = 0; a < i ; a++) {
        for (int b = 0; b < j; b++) {
            printf("%d\t", arr[a][b]);
        }
		printf("\n");
    }

    return 0; 
}

