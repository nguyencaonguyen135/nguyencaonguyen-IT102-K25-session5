#include <stdio.h>
int main(){
	char kitu, chuthuong;
	
	printf("nhap vao mot ki tu in hoa: ");
	scanf("%c",&kitu);
	
	if(kitu<65 || kitu>90){
		printf("moi ban nhap lai chu in hoa");
	}else{
		chuthuong = kitu + 32;
		printf("Chu cai thuong (a-z) tuong ung la: %c",chuthuong);
	}
	return 0;
}
