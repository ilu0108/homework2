
#include <stdio.h>

int main(int argc, const char * argv[]) {
    for (int i=1;i<=5;i++){ //行數
        for(int j=5-i ;j>=1;j--){
            printf(" ");
        }
        for(int a=1;a<=2*i-1;a++){
            printf("*");
        }
        for(int j=5-i ;j>=1;j--){
            printf(" ");
        }
        printf("\n");
    }
    for (int i=1;i<=4;i++){ //行數
        for(int j=1;j<=i;j++){
            printf(" ");
        }
        for (int a=7;a>=2*i-1;a--){
            printf("*");

        }
        for(int j=1;j<=i;j++){
            printf(" ");
        }
        printf("\n");
    }
    return 0;
}
