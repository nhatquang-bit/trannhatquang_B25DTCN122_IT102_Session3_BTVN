#include<stdio.h>
#include<math.h>
int main(){
	
	float diemtoan,diemvan,diemanh,tongdiem,diemtb;
	
	printf("Nhap diem toan:");
	scanf("%f",&diemtoan);
	
	printf("Nhap diem van:"); 
	scanf("%f",&diemvan);
	
	printf("Nhap diem anh:"); 
	scanf("%f",&diemanh);
 	
	tongdiem =diemtoan+diemvan+diemanh;
	diemtb = tongdiem / 3;
	
    printf(" Tong diem ba mon là:%.2f",tongdiem);
    printf(" Diem trung binh ba mon la:%f",diemtb);
	
	return 0; 
	 
	
	 
}

