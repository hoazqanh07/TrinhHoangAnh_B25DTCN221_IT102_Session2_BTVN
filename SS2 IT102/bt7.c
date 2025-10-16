#include <stdio.h>

int main() {
    int number = 12345;  
    int sum = 0;         
    int digit;           

    int temp = number;   

    while (temp > 0) {
        digit = temp % 10;   
        sum += digit;       
        temp /= 10;          
    }

    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so: %d\n", sum);

    return 0;
}


