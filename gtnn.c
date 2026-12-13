#include <stdio.h>
int main() {
    int a, b, c, benhat;
    scanf("%d %d %d", &a, &b ,&c );
    benhat = a ;
    if (b < benhat) {
        benhat = b;
    }
    if (c < benhat){
        benhat = c;
    }
    printf("%d\n", benhat);
    return 0;
}