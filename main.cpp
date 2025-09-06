#include <iostream>
#include <string>
#include <algorithm> 
#include <cstdlib>
#include <numeric>
using namespace std;


int main() {
    string tu_so, mau_so;
    bool flag;
    do {
        cout << "Nhap tu so (So nguyen): ";
        getline(cin, tu_so);
        flag = true;
        try {
        } catch (...) {
            cout << tu_so << " khong hop le. Nhap lai!" << endl;
            flag = false;
        }
    } while (!flag);

    do {
        cout << "Nhap mau so (So nguyen, khac 0): ";
        getline(cin, mau_so);
        flag = true;
        try {
            if (stoi(mau_so) == 0) {
                cout << "Mau so khong duoc = 0. Nhap lai!" << endl;
                flag = false;
            }
        } catch (...) {
            cout << mau_so << " khong hop le. Nhap lai!" << endl;
            flag = false;
        }
    } while (!flag);

    cout << "Phan so truoc rut gon: " << tu_so << " / " << mau_so << endl;
    int ucln = gcd( abs( stoi(tu_so) ), abs( stoi(mau_so) ) );
    cout << "Phan so sau rut gon: " << stoi(tu_so) / ucln << " / " << stoi(mau_so) / ucln << endl;
    return 0;
}

