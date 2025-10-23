#include <stdio.h>
int main (){
	int number;
	printf("Nhap so co 4 chu so:");
	scanf("%d",&number);
	int digit1 = number / 1000;
	int digit2 = (number / 100) % 10;
	int digit3 = (number / 10) % 10;
	int digit4 = (number % 10);
	int reverse = digit1 + digit2 + digit3 + digit4;
	printf("Tong cac chu so la: %d",reverse);
	return 0;
}
