#include <iostream>
using namespace std;
int main() {
    int tuoi;
    cout << "Nhap tuoi cua ban: ";
    cin >> tuoi;
    tuoi >= 18 ? cout << "Ban da du tuoi bo phieu" : cout << "Ban chua du tuoi bo phieu";
    return 0;
}