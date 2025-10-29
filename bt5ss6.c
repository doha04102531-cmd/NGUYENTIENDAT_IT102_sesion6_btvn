#include<stdio.h>
#include<math.h>
int main(){
	int i,j;
	for(i=1;i<=9;i++){
		printf("Bang cuu chuong cua %d\n la:",i);
		for(j=1;j<=9;j++){
		printf("%d * %d = %d\n",i,j,i*j);
	}
}
	
	return 0;
}

