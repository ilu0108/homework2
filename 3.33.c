#include <stdio.h>

int main() {
    int rows, cols;  // rows = 高度, cols = 寬度
    printf("Enter height: ");
    scanf("%d", &rows);

    printf("Enter width: ");
    scanf("%d", &cols);


    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {

            if (i == 1 || i == rows) {
                printf("+");
            }

            else {
                if (j == 1 || j == cols) {
                    printf("+");
                } else {
                    printf(" "); 
                }
            }
        }
        printf("\n"); // 換行
    }

    return 0;
}
