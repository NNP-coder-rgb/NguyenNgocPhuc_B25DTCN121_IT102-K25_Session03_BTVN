#include <stdio.h>
#include <math.h>
int main (){
	int a, b;
	printf("Nhap vao so nguyen a(a>0):");
	scanf("%d",&a);
	
	printf("Nhap vao so nguyen b(b>0):");
	scanf("%d",&b);
	float S;
	S = sqrt(a+(sqrt(b+1))) + sqrt(b+(sqrt(pow(a,2)+pow(b,2))));
	printf("Gia tri cua boeu thuc S la: %.2f",S);
	return 0;
}
