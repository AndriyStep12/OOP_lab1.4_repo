#pragma once
#include <string>

using namespace std;

class Complex {
private:
    double re, im;
public:
    double getRe() const { return re; }
    double getIm() const { return im; }
    void setRe(double r) { this->re = r; }
    void setIm(double i) { this->im = i; }

    void Init(double r, double i);
    void Read();
    void Display() const;
    string toString() const;

    Complex Add(const Complex& o) const;
    Complex Sub(const Complex& o) const;
    Complex Mul(const Complex& o) const;
};