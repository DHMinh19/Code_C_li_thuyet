#include <stdio.h>
int main(){
	// Nhap so n, xuat ra mna hinh na la so chan hay so le
	int n;
	printf("Nhao vao n=");
	scanf("%d", &n);
	
	if (n%2==0){
		printf("\nSo nhap vao la so chan");
	}else{
		printf("\nSo nhap vao la so le");
	}
		
}
