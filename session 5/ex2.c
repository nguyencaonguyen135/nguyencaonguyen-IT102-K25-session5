#include <stdio.h>

int main(){
	float a, b;
	 	printf("nhap so thuc a: ");
	 	scanf("%f",&a);
	 	printf("nhap so thuc b: ");
	 	scanf("%f",&b);
	 	printf("\nPhuong trinh can giai: %.1fx + %.1f = 0\n", a, b);
	 	
	 	if (a == 0) {
        if (b == 0) {
            printf("Phuong trinh co vo so nghiem.\n");
        } else {
            printf("Phuong trinh vo nghiem.\n");
        }
    } else {
        float x = -b / a;
        printf("Phuong trinh co nghiem duy nhat: x = %.2f\n", x);
    }

    return 0;
}
