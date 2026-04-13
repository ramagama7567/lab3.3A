#pragma once
#include "LongLong.h"


class LongLongPub : public LongLong
{
public:
    LongLongPub(long h = 0, long l = 0);
    LongLongPub(const LongLongPub& r);
    LongLongPub(const LongLong& r);

    LongLongPub& operator=(const LongLongPub& r);


    LongLongPub& operator++();    
    LongLongPub operator++(int);  
    LongLongPub& operator--();    
    LongLongPub operator--(int);  


    operator string() const;


    friend bool operator<(const LongLongPub& l, const LongLongPub& r);
    friend bool operator>(const LongLongPub& l, const LongLongPub& r);
    friend bool operator>=(const LongLongPub& l, const LongLongPub& r);
};
