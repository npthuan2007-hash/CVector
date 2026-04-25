#include "CVector.h"
#include <iostream>

using namespace std;

int main(){
    CVector vt1, vt2;
    cout << "Nhap vector u: " << endl;
    cin >> vt1;
    cout << "Nhap vector v: " << endl;
    cin >> vt2;
    cout << "Do dai vector u = " << vt1() << endl;

    cout << "Do dai vector v = " << vt2() << endl; 
    cout << "u + v = " << vt1 + vt2 << endl;
    cout << "u - v = " << vt1 - vt2 << endl;
    cout << "u * v = " << vt1 * vt2 << endl;
    CVector tichCoHong;
    tichCoHong = vt1 ^ vt2;
    cout << "u ^ v = " << tichCoHong << endl;

}