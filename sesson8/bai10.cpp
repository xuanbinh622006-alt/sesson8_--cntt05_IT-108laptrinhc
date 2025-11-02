#include <stdio.h>


int la_so_nguyen_to(int n) {
 
    if (n <= 1) {
        return 0;
    }
    

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int n;
    int m[100];
    
  
    printf("Nhap so luong phan tu cua mang : ");
    if (scanf("%d", &n) != 1 || n > 100 || n <= 0) {
        printf("So luong phan tu khong hop le.\n");
        return 1;
    }
    
  
  
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu m[%d]: ", i);
        if (scanf("%d", &m[i]) != 1) {
            printf("Loi nhap lieu.\n");
            return 1;
        }
    }
    

    printf("Cac phan tu la so nguyen to trong mang ");
    int dem_so_nguyen_to = 0;
    
    for (int i = 0; i < n; i++) {
   
        if (la_so_nguyen_to(m[i]) == 1) {
            printf("%d ", m[i]);
            dem_so_nguyen_to++;
        }
    }
    
    if (dem_so_nguyen_to == 0) {
        printf("Khong tim thay so nguyen to nao trong mang.\n");
    }
    printf("\n");

    return 0;
}
