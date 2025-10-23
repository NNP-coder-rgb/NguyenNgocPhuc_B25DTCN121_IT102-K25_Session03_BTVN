#include <stdio.h>
#include <math.h>
int main (){
	int a,b;
	printf("Nhap vao so nguyen duong a(a>0):");
	scanf("%d",&a);
	
	printf("Nhap vao so nguyen duong b(b>0)");
	scanf("%d",&b);
	
	float S;
	S = (sqrt(pow(a,2) + pow(b,2)) / (a+b)) + ((sqrt(a)+sqrt(b)) / (a*b));
	printf("Gia tri cua bieu thuc S la: %.2f", S);
	return 0;
}
