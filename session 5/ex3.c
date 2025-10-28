#include <stdio.h>
int main(){
	float DTB;
	
	printf("nhap vao diem trung binh: ");
	scanf("%f",&DTB);
	
	if(DTB>=8){
		printf("hoc luc gioi");
	}else if(DTB>=6.5){
		printf("hoc luc kha");
	}else if(DTB>=5){
		printf("hoc luc trung binh");
	}else{
		printf("hoc luc yeu");
	}
	return 0;
}

