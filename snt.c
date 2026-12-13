#include <stdio.h>
int main(){
    int a;
    scanf("%d", &a);
    if (a < 2){
        printf("0\n");
        return 0;
    }

    int snt = 1;
        for (int i = 2; i < a; i++) {
            if (a % i == 0) {
                snt = 0;
                break;
            }
        }
        printf("%d", snt);
        return 0;
}