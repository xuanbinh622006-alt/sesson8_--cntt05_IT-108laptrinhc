#include<stdio.h> 
	int main () {
		int n[5] ={ 1,2,3,4,5 };
			for (int i= 0; i< 5 ;i++){
				printf ( "%d\n",n[i]) ;
			}
	int max= n[0], min=n[0];
		for (int i = 1; i < 5; i++) {
        
     
        if (n[i] > max) {
            max = n[i]; 
        }
        
        if (n [i] < min) {
            min = n[i];
        }
    }

    printf("Phan tu lon nhat trong mang la: %d\n", max);
    printf("Phan tu nho nhat trong mang la: %d\n", min);
	
		return 0; 
	}
