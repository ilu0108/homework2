#include <stdio.h>
#include <math.h>

int main() {
    double principal = 5000.0;
    int years = 15;

    for (double rate = 10.0; rate <= 12.0; rate += 0.5) {
        printf("Rate %.1f%%:\n", rate);
            double amount = principal * pow(1 + rate / 100.0, years);
            printf(" $%.2f\n", amount);
        
    }

    return 0;
}

