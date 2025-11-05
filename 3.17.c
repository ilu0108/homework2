#include <stdio.h>

int main() {
    int account;              // 客戶帳號
    double balance;           // 月初餘額
    double charges;           // 本月消費總額
    double credits;           // 本月付款金額
    double limit;             // 信用額度
    double new_balance;       // 新餘額

   
    printf("Enter account number (-1 to end): ");
    scanf("%d", &account);

    while (account != -1) {
        printf("Enter beginning balance: ");
        scanf("%lf", &balance);

        printf("Enter total charges: ");
        scanf("%lf", &charges);

        printf("Enter total credits: ");
        scanf("%lf", &credits);

        printf("Enter credit limit: ");
        scanf("%lf", &limit);

        // 計算新餘額
        new_balance = balance + charges - credits;

        // 顯示帳戶資訊
        printf("Account: %d\n", account);
        printf("Credit limit: %.2f\n", limit);
        printf("Balance: %.2f\n", new_balance);

        // 判斷是否超出信用額度
        if (new_balance > limit) {
            printf("Credit Limit Exceeded.\n");
        }

        printf("\nEnter account number (-1 to end): ");
        scanf("%d", &account);
    }

    return 0;
}
