#include <stdio.h>

int main() {
    int n;
    int nghin, tram, chuc, donvi;
    int tong;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    nghin = n / 1000;         
    tram  = (n / 100) % 10;    
    chuc  = (n / 10) % 10;     
    donvi = n % 10;            

    tong = nghin + tram + chuc + donvi;

    printf("Tong cac chu so la: %d\n", tong);

    return 0;
}

