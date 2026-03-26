#ifndef MONEY_H
#define MONEY_H

#include "Object.h"
#include <iostream>
#include <string>

class Money : public Object {
private:
    long n500, n200, n100, n50, n20, n10, n5, n2, n1;
    long m50, m25, m10, m5, m2, m1;

public:
    Money();
    Money(long n500, long n200, long n100, long n50, long n20, long n10, long n5, long n2, long n1,
        long m50, long m25, long m10, long m5, long m2, long m1);
    Money(const Money& other);

    bool Init(long v500, long v200, long v100, long v50, long v20, long v10, long v5, long v2, long v1,
        long c50, long c25, long c10, long c5, long c2, long c1);
    void Read();
    void Display() const;
    std::string toString() const;

    void setN500(long val) { if (val >= 0) n500 = val; }
    long getN500() const { return n500; }

    Money& operator=(const Money& other);
    operator std::string() const; 

    Money& operator++();    
    Money operator++(int);
    Money& operator--();
    Money operator--(int);
    
    friend double operator/(const Money& m1, const Money& m2);
    friend Money operator/(const Money& m, double divisor);

    friend bool operator==(const Money& m1, const Money& m2);
    friend bool operator!=(const Money& m1, const Money& m2);
    friend bool operator>(const Money& m1, const Money& m2);
    friend bool operator<(const Money& m1, const Money& m2);

    friend std::ostream& operator<<(std::ostream& out, const Money& m);
    friend std::istream& operator>>(std::istream& in, Money& m);

    double calculateTotal() const;
};

#endif