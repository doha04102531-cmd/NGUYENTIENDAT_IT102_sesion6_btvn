#include<stdio.h>
#include<math.h>
int main(){
	int i,N;
	
	printf("Nhap mot so nguyen duong(1-10):");
	scanf("%d",&N);
	if(N<1||N>10){
		printf("Loi!Hay nhap so tu 1 den 10");
		return 0;
	}

	printf("Bang cuu chuong cua %d la:\n",N);
	
	for (i=1;i<=10;i++){
		printf("%d * %d = %d\n",N,i,N*i);
	}
	return 0;
}


