#include<stdio.h>
#include<math.h>
int main(){
	int N,tong=0,i;
	printf("Nhap 1 so nguyen duong:");
	scanf("%d",&N);
	
	if(N<=0){
		printf("Hay nhap 1 so nguyen duong!");
		return 0;
	}
	for(i=1;i<=N;i++){
		tong=tong+i;
	}
	printf("Tong=%d",tong);
	return 0;
}

