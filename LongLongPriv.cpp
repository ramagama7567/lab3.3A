#include "LongLongPriv.h"

LongLongPriv::LongLongPriv(long h, long l) : LongLong(h, l) {}
LongLongPriv::LongLongPriv(const LongLongPriv& r) : LongLong(r) {}
LongLongPriv::LongLongPriv(const LongLong& r) : LongLong(r) {}

LongLongPriv& LongLongPriv::operator=(const LongLongPriv& r)
{
    LongLong::operator=(r);
    return *this;
}

LongLongPriv& LongLongPriv::operator++()
{
    long l = GetLo();
    if (l + 1 >= 1000000000) {
        SetHi(GetHi() + 1);
        SetLo(0);
    }
    else {
        SetLo(l + 1);
    }
    return *this;
}

LongLongPriv LongLongPriv::operator++(int)
{
    LongLongPriv t(*this);
    ++(*this);
    return t;
}

LongLongPriv& LongLongPriv::operator--()
{
    long l = GetLo();
    if (l == 0) {
        SetHi(GetHi() - 1);
        SetLo(999999999);
    }
    else {
        SetLo(l - 1);
    }
    return *this;
}

LongLongPriv LongLongPriv::operator--(int)
{
    LongLongPriv t(*this);
    --(*this);
    return t;
}

LongLongPriv::operator string() const
{
    return toString();
}

bool operator<(const LongLongPriv& l, const LongLongPriv& r)
{
    if (l.GetHi() < r.GetHi()) return true;
    if (l.GetHi() == r.GetHi() && l.GetLo() < r.GetLo()) return true;
    return false;
}

bool operator>(const LongLongPriv& l, const LongLongPriv& r)
{
    return r < l;
}

bool operator>=(const LongLongPriv& l, const LongLongPriv& r)
{
    return !(l < r);
}

ostream& operator<<(ostream& out, const LongLongPriv& r)
{

    out << (const LongLong&)r;
    return out;
}

istream& operator>>(istream& in, LongLongPriv& r)
{
    in >> (LongLong&)r;
    return in;
}