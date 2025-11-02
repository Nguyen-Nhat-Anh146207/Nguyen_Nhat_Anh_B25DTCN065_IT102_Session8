#include<stdio.h>
int main(){
	int i, number[5] = {1, 4, 8, 9, 6};
	printf(" Cac so chan trong mang:\n");
	
	for(i = 0; i <5;i++){
		if(number[i] % 2 ==0){
			printf("%d\n", number[i]);
		}
	}
	return 0;
}
	
	
	
