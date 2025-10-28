#include <stdio.h>
int main(){
	int m3, total;
	printf("nhap vao so met khoi nuoc tieu thu: ");
	scanf("%d",&m3);
	
	if(m3<=0){
		printf("nhap lai, so met khoi tieu thu phai lon hon 0");
	}else{
	if(m3<=10){
		total=m3*6000;
	}else if(m3<=20){
		total=10*6000+(m3-10)*7000;
	}else if(m3<=30){
		total=10*6000+10*7000+(m3-20)*8500;
	}else{
		total=10*6000+10*7000+10*8500+(m3-30)*10000;
	}	
		printf("So met khoi tieu thu: %dm3, tong so tien phai tra la: %d(VND)",m3,total);
}
	return 0;
}
