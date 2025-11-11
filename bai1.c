#include <stdio.h>
int minus(int a , int b ){
	int result = a - b ;
	return result ;
}
int multi(int a , int b){
	int result1 = a * b ;
	return result1 ;
}
int main(){
	int a , b ;
	printf("Nhap 2 so : ");
	scanf("%d %d" , &a , &b);
	int result = 0 ;
	result = a - b ;
	printf("Hieu cua 2 so = %d\n" , result);
	int result1 = 0 ;
	result1 = a * b ;
	printf("Tich cua 2 so = %d" , result1);
	return 0 ;
	
}
