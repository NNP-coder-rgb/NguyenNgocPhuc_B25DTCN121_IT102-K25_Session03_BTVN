#include <stdio.h>

int main (){
	int number;
	printf("Nhap so co 4 chu so:");
	scanf("%d",&number);
	int number1 = number % 10;
	int number2 = (number / 10) % 10;
	int number3 = (number / 100) % 10;
	int number4 = (number / 1000);
	int result = number1*1000 + number2*100 + number3*10 + number4;
	printf("So dao nguoc la: %d",result);
	return 0;
}
