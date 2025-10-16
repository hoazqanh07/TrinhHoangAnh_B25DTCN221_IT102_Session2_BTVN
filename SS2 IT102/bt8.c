#include <stdio.h>

int main() {
    int number = 12345;   
    int result = 0;       
    int digit;            

    int temp = number;    // ban sao cua number  

    while (temp > 0) {
        digit = temp % 10;     // chia lay so cuoi  
        result = result * 10 + digit;  // ghep chu so cuoi vao ket qua 
        temp = temp / 10;        // bo chu so cuoi 
    }

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
}

