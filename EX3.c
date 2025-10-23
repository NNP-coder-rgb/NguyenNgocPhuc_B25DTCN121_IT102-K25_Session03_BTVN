#include <stdio.h>
#include <math.h>
int main(){
	float bankinh;
	printf("Nhap ban kinh cua hinh tron:");
	scanf("%f",&bankinh);
	float chu_vi = bankinh * 2 * M_PI;
	float dien_tich = pow(bankinh,2) * M_PI;
	printf("Chu vi hinh tron la: %.2f\n Dien tich hinh tron la: %.2f",chu_vi, dien_tich);
return 0;
}
 
