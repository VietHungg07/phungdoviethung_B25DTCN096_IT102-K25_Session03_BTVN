#include <stdio.h>

int main() {
    int n;
    double A;
    
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    
    
    A = 1.0 / ((n-1) * n) + 1.0 / (n * (n+1)) + 1.0 / ((n+1) * (n+2));
    
    printf("Voi n = %d:\n", n);
    printf("A = %.6f\n", A);
    
    return 0;
}
