#include <stdio.h>
int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    // tim so lon nhat de lam moc
    int max = (a > b) ? a : b;
    while (1){  //lam vong lap
        if (max % a == 0 && max % b == 0) {
            printf("%d", max);
            break;
        }
        max++;
    }
    return 0;

}