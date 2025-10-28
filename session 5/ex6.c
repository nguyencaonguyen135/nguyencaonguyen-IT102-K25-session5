#include <stdio.h>
int main(){
	float a, b, result;
	char pheptoan;
	
	printf("nhap vao so thuc a: ");
	scanf("%f",&a);
	printf("nhap vao so thuc b: ");
	scanf("%f",&b);
	fflush(stdin);
	printf("nhap vao mot toan tu(+,-,*,/): ");
	scanf("%c",&pheptoan);
	
	switch(pheptoan){
		case'+':
			result = a + b;
			printf("tong hai so thuc %.2f va %.2f la %.2f",a,b,result);
			break;
		case'-':
			result = a - b;
			printf("hieu hai so thuc %.2f va %.2f la %.2f",a,b,result);
			break;
		case'*':
			result = a * b;
			printf("tich hai so thuc la %.2f va %.2f la %.2f",a,b,result);
			break;
		case'/':
	if(b==0){
		printf("Loi: Toan tu khong chia het cho 0");
	}else{
			result = a / b;
			printf("thuong hai so thuc %.2f va %.2f la %.2f",a,b,result);
	}		break;
	default:
		printf("Loi: Toan tu khong hop le");
	
	} 
	return 0; 
} 
