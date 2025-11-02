#include<stdio.h>
	int main(){
		int n [5]={ 1,2,3,4,5};
		int i; 
			printf("Mang goc: ");
			
    	for (i = 0; i < 5; i++) {
        	printf("%d", n[i]);
		}
			printf("\n");
		 for ( i=0;i <5 ; i++){
		 	if (n[i]%2 !=0){
		 		
		 		n[i]+=2;
		 }else 
		 		n[i]+=3;
			 }
			 
	printf("Mang sau khi thay doi: ");
    	for (i = 0; i < 5; i++) {
        printf("%d", n[i]);
}
    printf("\n");
		return 0; 
	}
	 
