#include <stdio.h>
int main (){
	float diemToan, diemVan, diemAnh;
	printf("Nhap diem toan: ");
	scanf("%f",&diemToan);
	
	printf("Nhap diem van:");
	scanf("%f",&diemVan);
	
	printf("Nhap diem anh:");
	scanf("%f",&diemAnh);
	
	float tongDiem = diemToan + diemVan + diemAnh;
	float diemTrungBinh = (diemToan + diemVan + diemAnh)/3;
	printf("Tong diem la: %.2f\n",tongDiem);
	printf("Diem trung binh la: %.2f", diemTrungBinh);
	
	return 0;
}
