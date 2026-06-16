#include<stdio.h>
#include<stdlib.h>

int main(){
	//dataType *pointerName = (type_cast*)malloc(size_of_byte);
	//mot mang 1 trieu phan tu int
	int *ptr = (int*)malloc(1000000 * sizeof(int));//cap phat dong co the cap cho ham int 1 ty phan tu
	int n=5;
	if(ptr==NULL){
		printf("Memory not allocated!");
	}
	for(int i=0; i<n; i++){
		scanf("%d", &ptr[i]);
		printf("%d ", ptr[i]);
	}
	free(ptr);//giai phong bo nho xin cap phat
}
