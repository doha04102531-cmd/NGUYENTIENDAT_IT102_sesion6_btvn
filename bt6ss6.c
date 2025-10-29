#include<stdio.h>
#include<math.h>
int main(){
	double number1,number2; 
	int choice;
	
	printf("Nhap 2 so bat ky\n");
	printf("So thu nhat:\n");
	scanf("%lf",&number1);
	printf("So thu hai:\n");
	scanf("%lf",&number2);
	
	while (1) {
    printf("\n--- Menu---\n");
    printf("1. Tong 2 so\n");
    printf("2. Hieu 2 so\n");
    printf("3. Tich 2 so\n");
    printf("4. Thuong 2 so\n");
    printf("5. Thoát\n");
    printf("Lua chon cua ban: ");
    scanf("%d", &choice);
    
    switch(choice){
    	case 1:
		    printf("Tong:%lf\n",number1+number2);
		break;
		
		case 2: 
    	    printf("hieu:%lf\n",number1-number2);
    	break;
    	
		case 3:
    	    printf("Tich:%lf\n",number1*number2);
    	break;
    	
		case 4:
    	    if(number2==0){
    	    	printf("Khong the chia cho 0!");
			}else{
			printf("thuong:%lf\n",number1/number2);
    	} 
		break;
    		
    	case 5:
    		printf("Thoat menu\n");
    		
    	default:
            printf("Loi!Vui long chon lai\n");
		break; 
	}
	

}
}
