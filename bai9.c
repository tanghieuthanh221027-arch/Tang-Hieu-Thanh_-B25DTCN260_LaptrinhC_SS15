#include <stdio.h>
int findLeastFrequent(int arr[] , int n){
	int freq[n];
	int i , j ;
	for( i = 0; i < n ; i++){
		freq[i] = 0 ;
	}
	for(i = 0 ; i < n ; i++){
		for(j = 0 ; j < n ; j++){
			if(arr[i] == arr[j])
				freq[i]++;
		}
	}
	int minFreq = freq[0];
	int minValue = arr[0];
	for(i = 1 ; i < n ; i++){
		if(freq[i] < minFreq){
			minFreq = freq[i];
			minValue = arr[i];
		}
	}
	return minValue;
}
int main(){
	int n ; 
	printf("Nhap so luong phan tu trong mang :");
	scanf("%d" , &n);
	int arr[n];
	int i ;
	for(i = 0 ; i < n ;i++){
		printf("arr[%d] = " , i );
		scanf("%d" , &arr[i]);
	}
	int result = findLeastFrequent(arr , n);
	printf("Phan tu xuat hien it nhat la %d !" , result);
	return 0 ;
}
