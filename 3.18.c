#include <stdio.h>

int main() {
    double sales;   // 銷售金額
    double salary;  // 計算後的薪水

    printf("Enter sales in dollars (-1 to end): ");
    scanf("%lf", &sales);

    while (sales != -1) {

        salary = 200 + (sales * 0.09);


        printf("Salary is: $%.2f\n\n", salary);


        printf("Enter sales in dollars (-1 to end): ");
        scanf("%lf", &sales);
    }

    return 0;
}

