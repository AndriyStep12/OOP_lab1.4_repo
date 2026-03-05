#include "Complex.h"
#include <iostream>
#include <sstream>

using namespace std;

void Complex::Init(double r, double i) {
    setRe(r);
    setIm(i);
}

void Complex::Read() {
    double r, i;
    cout << "Re: "; cin >> r;
    cout << "Im: "; cin >> i;
    Init(r, i);
}

void Complex::Display() const {
    cout << toString() << endl;
}

string Complex::toString() const {
    stringstream ss;
    ss << this->re << (this->im >= 0 ? " + " : " - ") << abs(this->im) << "i";
    return ss.str();
}

Complex Complex::Add(const Complex& o) const {
    Complex res;
    res.Init(this->re + o.re, this->im + o.im);
    return res;
}

Complex Complex::Sub(const Complex& o) const {
    Complex res;
    res.Init(this->re - o.re, this->im - o.im);
    return res;
}

Complex Complex::Mul(const Complex& o) const {
    Complex res;
    res.Init(this->re * o.re - this->im * o.im, this->re * o.im + this->im * o.re);
    return res;
}