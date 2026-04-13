#include "LongLongPub.h"

LongLongPub::LongLongPub(long h, long l) : LongLong(h, l) {}
LongLongPub::LongLongPub(const LongLongPub& r) : LongLong(r) {}
LongLongPub::LongLongPub(const LongLong& r) : LongLong(r) {}

LongLongPub& LongLongPub::operator=(const LongLongPub& r)
{
    LongLong::operator=(r);
    return *this;
}

LongLongPub& LongLongPub::operator++()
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

LongLongPub LongLongPub::operator++(int)
{
    LongLongPub t(*this);
    ++(*this);
    return t;
}

LongLongPub& LongLongPub::operator--()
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

LongLongPub LongLongPub::operator--(int)
{
    LongLongPub t(*this);
    --(*this);
    return t;
}

LongLongPub::operator string() const
{
    return toString();
}

bool operator<(const LongLongPub& l, const LongLongPub& r)
{
    if (l.GetHi() < r.GetHi()) return true;
    if (l.GetHi() == r.GetHi() && l.GetLo() < r.GetLo()) return true;
    return false;
}

bool operator>(const LongLongPub& l, const LongLongPub& r)
{
    return r < l;
}

bool operator>=(const LongLongPub& l, const LongLongPub& r)
{
    return !(l < r);
}