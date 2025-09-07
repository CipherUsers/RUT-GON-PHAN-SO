#include <iostream>
#include <string>
#include <cstdlib> // abs()
#include <numeric> // gcd()
using namespace std;

bool checkInt(const string &s) {
    if (s.empty()) return false;
    int start = 0;
    if (s[0] == '-' || s[0] == '+') {
        if (s.size() == 1) return false;
        start = 1;
    }
    for (int i = start; i < (int)s.size(); i++) {
        if (s[i] < '0' || s[i] > '9') return false;
    }
    return true;
}

int nhapSo(const string& thongBao, bool khac0 = false ){
    string nhap;
    int val;
    while(true){
        cout << thongBao;
        getline(cin, nhap);

        if (checkInt(nhap)){
            val = stoi(nhap);
            if (khac0 && val == 0){
                cout << "Gia tri phai khac 0, Nhap lai." << endl;
            } else {
                return val;
            }
        } else {
            cout << nhap << " khong hop le, nhap lai." << endl;
        }
    }
}

int main() {
    int tu = nhapSo("Nhap tu so (So nguyen): ");
    int mau = nhapSo("Nhap mau so (So nguyen, khac 0): ", true);

    cout << "Phan so truoc rut gon: " << tu << " / " << mau << endl;

    if (tu == 0) {
        cout << "Phan so sau rut gon: 0" << endl;
    } else {
        int ucln = gcd(abs(tu), abs(mau));
        tu /= ucln;
        mau /= ucln;
        cout << "Phan so sau rut gon: " << tu << " / " << mau << endl;
    }
    return 0;
}
