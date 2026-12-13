#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long int a;
        scanf("%lld", &a);
        printf("%lld\n", 2 * a);
    }
    return 0;
}
