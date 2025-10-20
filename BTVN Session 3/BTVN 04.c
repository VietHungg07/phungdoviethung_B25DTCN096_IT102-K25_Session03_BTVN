#include <stdio.h>
int main () {
	float diemtoan,diemvan,diemanh, Trungbinhmon,Tongdiem;
	printf("nhap diemtoan: ");
	scanf ("%f",&diemtoan);
	printf("nhap diemvan: ");
	scanf ("%f",&diemvan);
	printf("nhap diemanh: ");
	scanf ("%f",&diemanh);
	Trungbinhmon = ((diemtoan + diemvan + diemanh)/3);
	Tongdiem = diemtoan + diemvan + diemanh ;
	printf ("Trung binh mon hoc sinh %.2f\n",Trungbinhmon);
	printf ("Tong diem mon hoc sinh %.2f\n",Tongdiem);
	return 0;
}
