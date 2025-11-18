#include<stdio.h>
   void countEvenOdd( int *arr, int n, int *even, int *odd){
   	   *even = 0;
   	   *odd  = 0;
   	  for(int i = 0; i < n; i ++){
   	  	 if (*(arr + i) % 2 == 0){
   	  	 	 (*even)++;
   	  	 	} else {
   	  	 		(*odd)++;
   	  	 	}
   	  	}
   	}
   	int main(){
   		 int n; 
   		 printf("Moi ban nhap vao so phan tu: \n");
   		scanf("%d",&n);
   		int arr[n];
   		for(int i = 0; i < n; i++) {
   			printf("Phan tu thu %d la : \n",i + 1);
   			scanf("%d",&arr[i]);
   			}
   			int even;
   			int odd;
   			countEvenOdd(arr, n, &even, &odd);
   			 printf("So luong so chan: %d\n", even);
    printf("So luong so le : %d\n", odd);

    return 0;
}
