#include<stdio.h>
	int main (){
			
			int n ,m[100];
			printf ( "nhap so phan tu ");
			scanf("%d" ,&n);
			
		for (int i=0; i<n; i++){
			printf ("nhap n[%d]",i);
			scanf ("%d",& m[i]);
		}
	
		return 0;
		
	}
