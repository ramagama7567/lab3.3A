#pragma once
#include "LongLong.h"


class LongLongPriv : private LongLong
{
public:
    LongLongPriv(long h = 0, long l = 0);
    LongLongPriv(const LongLongPriv& r);
    LongLongPriv(const LongLong& r);


    using LongLong::GetHi;
    using LongLong::GetLo;
    using LongLong::SetHi;
    using LongLong::SetLo;

    LongLongPriv& operator=(const LongLongPriv& r);

    LongLongPriv& operator++();
    LongLongPriv operator++(int);
    LongLongPriv& operator--();
    LongLongPriv operator--(int);

    operator string() const;

    friend bool operator<(const LongLongPriv& l, const LongLongPriv& r);
    friend bool operator>(const LongLongPriv& l, const LongLongPriv& r);
    friend bool operator>=(const LongLongPriv& l, const LongLongPriv& r);


    friend ostream& operator<<(ostream& out, const LongLongPriv& r);
    friend istream& operator>>(istream& in, LongLongPriv& r);
};