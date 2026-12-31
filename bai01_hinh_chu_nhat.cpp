#include <iostream>
using namespace std;

int main() {
    float dai, rong;

    cout << "Nhap chieu dai: ";
    cin >> dai;
    cout << "Nhap chieu rong: ";
    cin >> rong;

    float chuVi = (dai + rong) * 2;
    float dienTich = dai * rong;

    cout << "Chu vi hinh chu nhat: " << chuVi << endl;
    cout << "Dien tich hinh chu nhat: " << dienTich << endl;

    return 0;
}
