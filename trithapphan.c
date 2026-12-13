#include <stdio.h>
int main() {
    int a;
    scanf("%d", &a);
    while (a--) {
        double n;
        scanf("%lf", &n);
        printf("%.16lf\n", 1 / n);  
    }
    return 0;
}