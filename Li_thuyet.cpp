#include<stdio.h>
#include<stdlib.h>

int main(){
	int a = 300;
	int *ptr; //day la con tro kieu int: khai bao
	
	//khoi tao gia tri cho con tro
	ptr = &a; //& la toan tu dia chi
	printf("Dia chi cua bien a: %d\n", &a);
	printf("Gia tri cua con tro ptr: %d\n", ptr);
	
	printf("Gia tri cua bien a: %d\n", a);
	printf("Gia tri cua bien ma con tro dang tham chieu:%d\n", *ptr);
	
	*ptr = 1000; // tuong duong a=1000
	printf("Gia tri cua bien a: %d\n", a);
	printf("Gia tri cua bien ma con tro dang tham chieu:%d\n", *ptr);
	return 0;
}
