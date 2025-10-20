#include <stdio.h>

int main() {
    int n;
    int nghin, tram, chuc, donvi;
    int nghich_dao;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    nghin = n / 1000;          
    tram  = (n / 100) % 10;    
    chuc  = (n / 10) % 10;    
    donvi = n % 10;           
  
    nghich_dao = donvi * 1000 + chuc * 100 + tram * 10 + nghin;

    printf("So nghich dao la: %d\n", nghich_dao);

    return 0;
}

