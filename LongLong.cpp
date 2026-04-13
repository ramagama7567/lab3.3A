#include "LongLong.h"
#include <sstream>

const long BASE = 1000000000;

bool LongLong::SetHi(long value)
{
    hi = value;
    return true;
}

bool LongLong::SetLo(long value)
{
    if (value >= 0 && value < BASE)
    {
        lo = value;
        return true;
    }
    lo = 0;
    return false;
}

bool LongLong::Init(long h, long l)
{
    return SetHi(h) && SetLo(l);
}


LongLong::LongLong(long h, long l)
{
    if (!Init(h, l))
    {
        cerr << "Помилка: некоректні значення для ініціалізації!" << endl;
        exit(1);
    }
}

LongLong::LongLong(const LongLong& r)
{
    hi = r.hi;
    lo = r.lo;
}

void LongLong::Read()
{
    long h, l;
    do {
        cout << "hi = "; cin >> h;
        cout << "lo = "; cin >> l;
    } while (!Init(h, l));
}

void LongLong::Display() const
{
    cout << toString() << endl;
}

string LongLong::toString() const
{
    stringstream ss;
    ss << hi << " * 10^9 + " << lo;
    return ss.str();
}

ostream& operator<<(ostream& out, const LongLong& r)
{
    out << r.toString();
    return out;
}

istream& operator>>(istream& in, LongLong& r)
{
    long h, l;
    cout << "hi = "; in >> h;
    cout << "lo = "; in >> l;
    if (!r.Init(h, l))
    {
        cerr << "Помилка: введені некоректні значення!" << endl;
        exit(1);
    }
    return in;
}