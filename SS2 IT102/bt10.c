#include <stdio.h> 
#include <math.h> 

int main (){
	int a = 3, b = 4 , c = 5 ;
	int  result ;
	
	result = (sqrt(a*a + b*b) / c +1) + ((a*b) / c) - sqrt(fabs(a -b) + c*c);
	printf("%d",result);
	return 0;
} 
