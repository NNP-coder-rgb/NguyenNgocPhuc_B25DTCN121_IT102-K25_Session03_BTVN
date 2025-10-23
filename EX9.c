#include <stdio.h>

int main(){
	int n;
	printf("Nhap so nguyen n (n>1):");
	scanf("%d",&n);
	float A;
	A = 1.0/((n-1)*n) + 1.0/((n+1)*n) + 1.0/((n+1)*(n+2));
	printf("Gia tri cua bieu thuc A la: %f",A);
	return 0;
}
