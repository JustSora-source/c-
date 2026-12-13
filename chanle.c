#include <stdio.h>

int main() {
    long long n;
    int chan = 0, le = 0;
    scanf("%lld", &n);
    long long temp = n;
    
    while (n > 0) {
        int digit = n % 10; // Lấy chữ số cuối cùng của N
        
        // Kiểm tra chữ số là chẵn hay lẻ
        if (digit % 2 == 0) {
            chan++; // Tăng số lượng chữ số chẵn
        } else {
            le++;   // Tăng số lượng chữ số lẻ
        }
        
        n /= 10; // Bỏ chữ số cuối cùng đi để xét chữ số tiếp theo
    }

    // In kết quả theo đúng yêu cầu
    printf("%d %d", chan,  le);

    return 0;
}



