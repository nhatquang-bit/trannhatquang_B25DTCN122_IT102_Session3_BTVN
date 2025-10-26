#include<stdio.h>
#include<math.h>
int main(){
	int bankinh;
	float chuvi,dientich;
	
	printf("Nhap ban kinh hinh tron:");
	scanf("%d",&bankinh);
	
	chuvi = bankinh * 2 * M_PI;
	dientich = pow(bankinh,2) * M_PI;
	
	printf("\nchivi hinh tron la:%.2f",chuvi);
	printf("\ndientich hinh tron la:%.2f",dientich);
	
	return 0;
}
	
