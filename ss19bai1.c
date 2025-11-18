#include<stdio.h>
   int findMax( int *arr, int n){
   	 int max = *arr;
   	   for(int i = 0; i < n ;i++){
   	   	 
   	   	 if( *(arr + i ) > max){
   	   	 	max = *(arr + i);
   	   	 	}
   	   	}
   	 return max;
}
   	int main (){
   		int n;
   		
   		printf("Moi ban nhap vao so phan tu: \n");
   		scanf("%d",&n);
   		int arr[n];
   		for(int i = 0; i < n; i++) {
   			printf("Phan tu thu %d la : \n",i + 1);
   			scanf("%d",&arr[i]);
   			}
   		int max = findMax(arr,n);
   		 printf("Max cua phan tu la : %d",max);
   		 return 0;
   		 }
