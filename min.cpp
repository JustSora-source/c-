#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    int min;
    cout << "Nhap ba so: ";
    cin >> a >> b >> c;
    min = (a < b ? (a < c ? a : c) : (b < c ? b : c));
    cout << "So nho nhat la: " << min;
    return 0;
}