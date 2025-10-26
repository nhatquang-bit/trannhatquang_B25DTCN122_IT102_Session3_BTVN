#include<stdio.h>
int main(){
	float celsius,fahrenheit;
	
	printf("Nhap nhiet do theo do celsius:");
	scanf("%f",&celsius);
	
	fahrenheit = celsius * 9/5 + 32;
	printf("/nNhiet do theo do fahrenheit la:%f",fahrenheit);
	return 0;
	
	 
}

