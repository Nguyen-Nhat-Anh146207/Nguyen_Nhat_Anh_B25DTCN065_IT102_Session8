#include<stdio.h>

int main(){
	int i;
	int array[5]={1, 4, 9, 5, 7};
	for(i=0;i<5;i++){
		if(array[i] % 2 == 0){
			array[i] += 3;
		}else
			array[i] += 2;
	}	
		printf("Mang sau khi thay doi la: ");
		for( i=0 ; i < 5; i++){
			printf("%d", array[i]);
		}
	
	return 0;
}
