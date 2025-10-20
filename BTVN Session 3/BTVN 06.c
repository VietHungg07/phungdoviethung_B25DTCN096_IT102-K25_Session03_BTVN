#include <stdio.h>
int main () {
   float canhday, chieucao, dientich;
   printf ("nhap chieu dai canhday:");
   scanf("%f",&canhday);
   printf ("nhap do dai chieucao:");
   scanf ("%f",&chieucao);
   dientich = (canhday*chieucao)/2;
   printf ("dien tich hinh tam giac la %.2f\n",dientich);
   return 0;
}
