#include <iostream>
#include <string>
using namespace std;

bool checkInt(const string &s){
    if (s.empty()) return false;

    int runIndex = 0;
    if (s[0] == '-' || s[0] == '+') runIndex = 1;

    if (runIndex == (int)s.size()) return false;

    for (int i = runIndex; i < (int)s.size(); i++){
        if (s[i] < '0' || s[i] > '9') return false;
    }

    return true;
}

int UCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void rutGon(int &tu, int &mau){
    int u = UCLN(abs(tu), abs(mau));
    tu /= u;
    mau /= u;

}

int main(){
    string tu_so, mau_so;
    int tu, mau;

    cout << "Nhap tu so (So nguyen): ";
    getline(cin, tu_so);
    while (!checkInt(tu_so)) {
        cout << "Nhap sai, can nhap so nguyen. Nhap lai tu so: ";
        getline(cin, tu_so);
    }

    cout << "Nhap mau so (So nguyen, khac 0): ";
    getline(cin, mau_so);
    while (!checkInt(mau_so) || mau_so == "0") {
        cout << "Nhap sai, can nhap so nguyen. Nhap lai mau so: ";
        getline(cin, mau_so);
    }

    cout << "Phan so truoc rut gon: " << tu_so << " / " << mau_so << endl;

    tu = stoi(tu_so);
    mau = stoi(mau_so);
    rutGon(tu, mau);
    rutGon(tu, mau);
    
    cout << "Phan so sau rut gon: " << tu << " / " << mau << endl; 

    return 0;
}
