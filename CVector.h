#ifndef CVECTOR_H
#define CVECTOR_H
#include <iostream>

class CVector {
private:
    int chieu;
    double* thanhPhan;
public:
    CVector();
    CVector(int chieu, double* thanhPhan);

    friend std::istream& operator >> (std::istream& in, CVector& vt);
    friend std::ostream& operator << (std::ostream& in, CVector vt);

    CVector operator + (CVector& other) const;
    CVector operator - (CVector& other) const;
    CVector operator * (double n);
    double operator * (CVector& other) const;
    CVector operator ^ (CVector& other) const;
    double operator () ();
    CVector& operator = (const CVector& other);

};


#endif