#include<stdio.h>
	int main (){
		
		int number [5]={1,2,3,4,5};
		printf (" phan tu la [5]={1,2,3,4,5}\n");
	

		int flag=0;
	
		for (int i=0 ;i<5;i++){
			if (number[i] %2==0){
				printf (" so chan la %d \n",number[i]);
				flag=1;
			}
	
		}
				if (!flag)
			printf (" khong chua so chan");

	
		
			
		
		return 0;
		
	}
