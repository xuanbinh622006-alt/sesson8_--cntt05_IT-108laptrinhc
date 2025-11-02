#include <stdio.h>

int main() {
    
    int n;
    int m[100]; 

    printf("Nhap so luong phan tu : ");
    scanf("%d", &n);
    

    
    
   
    for (int i = 0; i < n; i++) {
        int phan_tu;
        
        do {
            printf("Nhap phan tu m[%d] (phai la so le): ", i);
            scanf("%d", &phan_tu);
            
            if (phan_tu % 2 != 0) {
                m[i] = phan_tu;
                break;         
            } else {
                printf("Loi: Phan tu phai la so le. Vui long nhap lai.\n");
            }
        } while (1); 
    }
    
   
    printf("\nMang da nhap (gom cac so le): ");
    for (int i = 0; i < n; i++) {
        printf("%d ", m[i]);
    }
    printf("\n");

    return 0;
}
