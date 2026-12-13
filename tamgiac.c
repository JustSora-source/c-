#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    if ( a + b > c && a + c > b && b + c > a ) {
     if ( a == b && b == c ) {
        printf("3");
        } 
        if ( a == b && a != c || b == c && b != a || a == c && a != b ) {
            printf("2");
            } 
            if ( a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a ) {
                printf("1");
            } 
            }
            return 0;
        }