#include<stdio.h>
int main(){
	int i, number, array[i];
	printf(" So phan tu cua mang:");
	scanf(" %d", &number);
	printf(" Nhap vao phan tu cua mang :\n");
	for(i = 0; i < number; i++){
		printf(" Phan tu thu %d:", i + 1);
		scanf(" %d", &array[i]);
	}
		printf(" Cac phan tu trong mang la:");
	for(i = 0; i < number; i++){
		printf("%d", array[i]);
	}
	    printf("\n");
	return 0;
}
		
		
	
	
