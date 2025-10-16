#include <stdio.h> 

int main (){
	int so1 = 3;
	int so2 = 5;
	float so3 = 3.5;
	
	float tongFloat;
    int tongInt;
    
	tongFloat = so1 + so2 + so3;
	printf("Tong (float) = %f\n", tongFloat);
	tongInt = so1 + so2 + (int) so3;
	printf("Tong phan nguyen (int) = %d\n", tongInt);
	
	return 0;
}
