#ifndef CDATHUC_H
#define CDATHUC_H

#include <iostream>
using namespace std;

class CDaThuc
{
    public:
        CDaThuc();
        virtual ~CDaThuc();
        CDaThuc operator+(CDaThuc dt2);
        CDaThuc operator-(CDaThuc dt2);

        friend istream& operator>>(istream& is, CDaThuc& dt);
        friend ostream& operator<<(ostream& os, CDaThuc dt);
    protected:

    private:
        int iBac;
        double iHeSo[1000];
};

#endif // CDATHUC_H
