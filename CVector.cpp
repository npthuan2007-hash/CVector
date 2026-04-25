#include "CVector.h"
#include <iostream>
#include <math.h>

using namespace std;

CVector:: CVector() {
    chieu = 0;
    thanhPhan = new double [100];
}
CVector::CVector(int chieu, double* thanhPhan) {
    this-> chieu = chieu;
    this-> thanhPhan = thanhPhan;
}
istream& operator >> (istream& in, CVector& vt) {
    cout << "Nhap so chieu cua vector: " << endl;
    cin >> vt.chieu;
    for (int i = 0; i < vt.chieu; i++) {
        cout << "Nhap phan tu chieu thu " << i + 1<< " : " << endl;
        in >> vt.thanhPhan[i]; 
    }
    return in;
}
ostream& operator << (ostream& out, CVector vt) {
    out << "[";
    for (int i = 0; i < vt.chieu - 1; i++) {
        out << vt.thanhPhan[i] << ";";
    }
    out << vt.thanhPhan[vt.chieu - 1] << "]";
    return out;
}
CVector CVector:: operator + (CVector& other) const {
    if (this-> chieu != other.chieu) {
        cout << "Khong the cong hai vector khac chieu: ";
        cout << endl;
        return CVector();
    }
    else {
        CVector result;
        result.chieu = this->chieu;
        for (int i = 0; i < this->chieu; i++) {
            result.thanhPhan[i] = this->thanhPhan[i] + other.thanhPhan[i];
        }
        return result;
    }
}
CVector CVector::operator- (CVector& other) const {
    if (this-> chieu != other.chieu) {
        cout << "Khong the tru hai vector khac chieu: ";
        cout << endl;
        return CVector();
    }
    else {
        CVector result;
        result.chieu = this->chieu;
        for (int i = 0; i < this->chieu; i++) {
            result.thanhPhan[i] = this->thanhPhan[i] - other.thanhPhan[i];
        }
        return result;
    }
}
CVector CVector:: operator * (double x) {
    for (int i = 0 ; i < this->chieu; i++) {
        this->thanhPhan[i] *= x;
    }
    return *this;
}
CVector CVector:: operator^ (CVector& other) const {
    if(this->chieu != 3 || other.chieu != 3) {
        cout << "Khong the nhan vector khac 3 chieu!" << endl;
        return CVector();
    }  
    else {
        CVector result;
        result.chieu = this->chieu;
        result.thanhPhan[0] = this->thanhPhan[1]*other.thanhPhan[2] - other.thanhPhan[1]*this->thanhPhan[2];
        result.thanhPhan[1] = this->thanhPhan[2]*other.thanhPhan[0] - other.thanhPhan[2]*this->thanhPhan[0];
        result.thanhPhan[2] = this->thanhPhan[0]*other.thanhPhan[1] - other.thanhPhan[0]*this->thanhPhan[1];
        return result;
    }
}
double CVector:: operator() () {
    double doLon = 0;
    for(int i = 0; i < chieu; i++) {
        doLon += thanhPhan[i]*thanhPhan[i];
    }
    return sqrt(doLon);
}
double CVector:: operator * (CVector& other) const {
    if (this->chieu != other.chieu) {
        cout << "Khong the nhan vo huong 2 vector khac chieu" << endl;
        return -1;
    }
    else {
        double res = 0;
        for(int i = 0; i < this->chieu; i++) {
            res+= (this->thanhPhan[i]*other.thanhPhan[i]);
        }
        return res;
    }
}

CVector& CVector::operator=(const CVector& other) {
    if (this == &other) {
        return *this; 
    }

    delete[] this->thanhPhan;

    this->chieu = other.chieu;

    if (this->chieu > 0) {
        this->thanhPhan = new double[this->chieu];
        
        for(int i = 0; i < this->chieu; i++) {
            this->thanhPhan[i] = other.thanhPhan[i];
        }
    } else {
        this->thanhPhan = nullptr;
    }
    return *this;
}
