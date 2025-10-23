#include <stdio.h>
int main (){
	float canh_day;
	float chieu_cao;
	printf("Canh cua tam giac la:");
	scanf("%f",&canh_day);
	
	printf("Chieu cao cua tam giac la:");
	scanf("%f",&chieu_cao);
	float Dien_tich = 1.0/2 * canh_day *chieu_cao;
	printf("Dien tich cua hinh tam giac la: %.2f",Dien_tich);
	return 0;
}
