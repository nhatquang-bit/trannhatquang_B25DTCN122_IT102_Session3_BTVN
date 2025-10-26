#include<stdio.h>
#include<math.h>
int main(){
	int number;
	printf("Nhap so nguyen bon chu so:");
	scanf("%d",&number);
	
	int digit1 = (number%10);
	int digit2 = (number/10)%10;
	int digit3 = (number/100)%10;
	int digit4 = (number/1000);
	
	int result = digit1*1000 + digit2*100 +digit3*10 + digit4;
	printf("So dao nguoc la:%d",result); 
	return 0;
	 
	 
}

