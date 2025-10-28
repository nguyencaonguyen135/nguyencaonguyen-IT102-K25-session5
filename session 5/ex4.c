#include <stdio.h>
int main(){
	double thunhap, thue;
	
	printf("muc thu nhap mot thang la: ");
	scanf("%lf",&thunhap);
	
	if(thunhap<0){
		printf("thu nhap phai lon hon 0\n");
	}else if(thunhap<=5){
		thue=thunhap*5/100;
	}else if(thunhap<=10){
		thue=thunhap*10/100;
	}else{
		thue=thunhap*15/100;
	}
	printf("thue thu nhap phai dong la: %.0lf VND",thue);
	return 0;
}

