#include <stdio.h>

int main(int argc, const char * argv[]) {

    printf("(A)\n");
    for(int i=1; i<=10;i++){
        for(int j=1; j<=i;j++){
            printf("%s","*");
        }
        printf("\n");
    }
    
    printf("(B)\n");
    for(int i=1; i<=10;i++){
        for(int j=10; j>=i;j--){
            printf("%s","*");
        }
        printf("\n");
    }
    
    printf("(C)\n");
    int i,j;

    for(i=10;i>=1;i--) {
        for(j=1;j<=10-i;j++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

    printf("(D)\n");

    for(i=10;i>=1;i--) {
        for(j=2;j<=i;j++){
            printf(" ");
        }
        for(j=1;j<=11-i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
