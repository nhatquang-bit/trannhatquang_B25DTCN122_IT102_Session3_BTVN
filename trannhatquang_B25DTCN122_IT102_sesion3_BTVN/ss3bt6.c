#include<stdio.h>
#include<math.h>
int main(){
	int canhday,chieucao;
	float dientich;
	
	printf("Nhap do dai canh day:");
	scanf("%d",&canhday); 
	
	printf("Nhap do dai chieu cao:");
	scanf("%d",&chieucao); 
	
	dientich = 0.5 * canhday*chieucao;
	
	printf("Dien tich tam giac la:%.2f",dientich);
	return 0; 
	
	
	
	 
}

