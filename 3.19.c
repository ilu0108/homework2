#include <stdio.h>

int main() {
    double principal;   // 貸款本金
    double rate;        // 年利率
    int days;           // 貸款天數
    double interest;    // 計算出的利息

    printf("Enter loan principal (-1 to end): ");
    scanf("%lf", &principal);

    while (principal != -1) {
        printf("Enter interest rate: ");
        scanf("%lf", &rate);

        printf("Enter term of the loan in days: ");
        scanf("%d", &days);

        interest = principal * rate * days / 365;

        printf("The interest charge is $%.2f\n\n", interest);

        printf("Enter loan principal (-1 to end): ");
        scanf("%lf", &principal);
    }

    return 0;
}
