#include <stdio.h>
int main(){
	int a = 5;
	int b = 5;
	
//a++  ? a = a+1     //gia tri cua b thay doi sau khi ket thúc câu lenh
//
//++a  ? a = a+1 //gia tri cua b thay doi truoc khi ket thúc câu lenh
//
// 
//
//b–-  ? b = b-1     //gia tri cua b thay doi sau khi ket thúc câu lenh
//
//-–b  ? b = b-1     // gia tri cua b thay doi truoc khi ket thúc câu lenh
	
	printf("%d", a++);
	printf("\n");
	printf("%d", a);
	printf("\n");
	printf("%d", ++a);
	
	printf("\n");
	printf("%d", b--);
	printf("\n");
	printf("%d", b);
	printf("\n");
	printf("%d", --b);
}

