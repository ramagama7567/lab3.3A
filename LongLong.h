#pragma once
#include <iostream>
#include <string>

using namespace std;

class LongLong
{
private:
    long hi;
    long lo;

public:
    long GetHi() const { return hi; }
    long GetLo() const { return lo; }

    bool SetHi(long value);
    bool SetLo(long value);

    bool Init(long h, long l);
    void Read();
    void Display() const;
    string toString() const;


    LongLong(long h = 0, long l = 0);
    LongLong(const LongLong& r);


    friend ostream& operator<<(ostream& out, const LongLong& r);
    friend istream& operator>>(istream& in, LongLong& r);
};