#include <stdio.h>
#include <math.h>
int main() {
	float chuvi , dientich , bankinh;
	printf ( "nhap ban kinh hinh tron: ");
	scanf ("%f",&bankinh);
	chuvi = 2 * M_PI * bankinh;
	dientich = M_PI * (pow(bankinh,2));
    printf ("chu vi hinh tron la: %.2f\n",chuvi);
	printf ("dien tich hinh tron la: %.2f\n", dientich);
	return 0;	
	}
