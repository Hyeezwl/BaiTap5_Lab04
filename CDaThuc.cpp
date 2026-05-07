#include "CDaThuc.h"
#include <iostream>
using namespace std;

CDaThuc::CDaThuc()
{
    iBac = 0;
    for (int i = 0; i < 100; i++) {
        iHeSo[i] = 0;
    }
}

CDaThuc::~CDaThuc()
{
    //dtor
}
CDaThuc CDaThuc::operator+(CDaThuc dt2) {
    CDaThuc ketQua;
    if (iBac > dt2.iBac) {
        ketQua.iBac = iBac;
    } else {
        ketQua.iBac = dt2.iBac;
    }

    for (int i = 0; i <= ketQua.iBac; i++) {
        ketQua.iHeSo[i] = iHeSo[i] + dt2.iHeSo[i];
    }

    //rut gon bac neu cac he so bac cao nhat bang 0
    while (ketQua.iBac > 0 && ketQua.iHeSo[ketQua.iBac] == 0) {
        ketQua.iBac = ketQua.iBac - 1;
    }

    return ketQua;
}

CDaThuc CDaThuc::operator-(CDaThuc dt2) {
    CDaThuc ketQua;
    if (iBac > dt2.iBac) {
        ketQua.iBac = iBac;
    } else {
        ketQua.iBac = dt2.iBac;
    }

    for (int i = 0; i <= ketQua.iBac; i++) {
        ketQua.iHeSo[i] = iHeSo[i] - dt2.iHeSo[i];
    }

    //rut gon bac neu cac he so bac cao nhat bi triet tieu
    while (ketQua.iBac > 0 && ketQua.iHeSo[ketQua.iBac] == 0) {
        ketQua.iBac = ketQua.iBac - 1;
    }

    return ketQua;
}

istream& operator>>(istream& is, CDaThuc& dt) {
    cout << "Nhap bac cua da thuc: ";
    is >> dt.iBac;

    cout << "Nhap he so lan luot: ";
    for (int i = dt.iBac; i >= 0; i--) {
        is >> dt.iHeSo[i];
    }
    return is;
}

ostream& operator<<(ostream& os, CDaThuc dt) {
    bool laDauTien = true;
    for (int i = dt.iBac; i >= 0; i--) {
        if (dt.iHeSo[i] != 0) {
            if (dt.iHeSo[i] > 0 && !laDauTien) {
                os << " + ";
            } else if (dt.iHeSo[i] < 0 && !laDauTien) {
                os << " - ";
            } else if (dt.iHeSo[i] < 0 && laDauTien) {
                os << "-";
            }

            double giaTri = dt.iHeSo[i];
            if (giaTri < 0) {
                giaTri = -giaTri;
            }

            os << giaTri;

            if (i > 0) {
                os << "x^" << i;
            }
            laDauTien = false;
        }
    }

    if (laDauTien == true) {
        os << "0";
    }
    return os;
}
