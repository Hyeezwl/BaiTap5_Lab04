#include <iostream>
#include "CDaThuc.h"

using namespace std;

int main() {
    CDaThuc dt1, dt2;

    cout << "Da thuc 1" << endl;
    cin >> dt1;

    cout << "\nDa thuc 2" << endl;
    cin >> dt2;

    cout << "\nDa thuc 1 vua nhap: " << dt1 << endl;
    cout << "Da thuc 2 vua nhap: " << dt2 << endl;

    cout << "\nPhep cong/tru da thuc" << endl;

    CDaThuc tong = dt1 + dt2;
    cout << "Tong 2 da thuc: " << tong << endl;

    CDaThuc hieu = dt1 - dt2;
    cout << "Hieu 2 da thuc: " << hieu << endl;

    return 0;
}
