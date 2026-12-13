#include <iostream>
using namespace std;
int main() {
    int a;
     cout << "Nhap so gio: ";
    cin >> a;
    if  (5 <=  a && a <= 11) {
        cout << "Buoi sang";
    } else if (12 <= a && a <= 13) {
        cout << "Buoi trua";
    } else if (14 <= a && a <= 17) {
        cout << "Buoi chieu";   
    } else if (18 <= a && a <= 22) {
        cout << "Buoi toi";
    } else if (22 < a && a <= 24 || 0 <= a && a < 5) {
        cout << "Buoi dem";
    } else {
        cout << "Khong hop le";
    }
    return 0;
}