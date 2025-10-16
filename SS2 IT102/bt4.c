#include <stdio.h>

int main() {
    
    int chieuDai = 10;
    int chieuRong = 5;
	int chuVi, dienTich;

    chuVi = (chieuDai + chieuRong) * 2;
    printf("Chu vi hinh chu nhat: %d\n", chuVi);
    dienTich = chieuDai * chieuRong;
	printf("Dien tich hinh chu nhat: %d\n", dienTich);	

    return 0;
}

