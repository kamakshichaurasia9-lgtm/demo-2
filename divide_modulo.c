#include <stdio.h>
int main(){
    int divisor, dividend, remainder, quotient;
    printf("enter the dividend:");
    scanf("%d", &dividend);
    printf("enter the divisor:");
    scanf("%d", &divisor);
    quotient=dividend/divisor;
    remainder=dividend%divisor;
    printf("Quotient=%d", quotient);
    printf("Remainder=%d", remainder);
    return 0;
}