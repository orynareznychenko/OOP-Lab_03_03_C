#include "Money.h"
#include <sstream>
#include <iomanip>
#include <cmath>
using namespace std;

Money::Money() : n500(0), n200(0), n100(0), n50(0), n20(0), n10(0), n5(0), n2(0), n1(0),
m50(0), m25(0), m10(0), m5(0), m2(0), m1(0) {
}

Money::Money(long v500, long v200, long v100, long v50, long v20, long v10, long v5, long v2, long v1,
    long c50, long c25, long c10, long c5, long c2, long c1) {
    if (!Init(v500, v200, v100, v50, v20, v10, v5, v2, v1, c50, c25, c10, c5, c2, c1)) {
        Init(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

Money::Money(const Money& other) { *this = other; }

bool Money::Init(long v500, long v200, long v100, long v50, long v20, long v10, long v5, long v2, long v1,
    long c50, long c25, long c10, long c5, long c2, long c1) {
    if (v500 < 0 || v200 < 0 || v100 < 0 || v50 < 0 || v20 < 0 || v10 < 0 || v5 < 0 || v2 < 0 || v1 < 0 ||
        c50 < 0 || c25 < 0 || c10 < 0 || c5 < 0 || c2 < 0 || c1 < 0) return false;

    this->n500 = v500; this->n200 = v200; this->n100 = v100; this->n50 = v50;
    this->n20 = v20; this->n10 = v10; this->n5 = v5; this->n2 = v2; this->n1 = v1;
    this->m50 = c50; this->m25 = c25; this->m10 = c10; this->m5 = c5; this->m2 = c2; this->m1 = c1;
    return true;
}

double Money::calculateTotal() const {
    return n500 * 500.0 + n200 * 200.0 + n100 * 100.0 + n50 * 50.0 + n20 * 20.0 +
        n10 * 10.0 + n5 * 5.0 + n2 * 2.0 + n1 * 1.0 +
        m50 * 0.50 + m25 * 0.25 + m10 * 0.10 + m5 * 0.05 + m2 * 0.02 + m1 * 0.01;
}

string Money::toString() const {
    double total = calculateTotal();
    long grivna = (long)total;
    int kopek = (int)round((total - grivna) * 100);
    stringstream ss;
    ss << grivna << "," << setfill('0') << setw(2) << kopek;
    return ss.str();
}

void Money::Display() const { cout << "Sum: " << toString() << endl; }

void Money::Read() {
    long v[15];
    cout << "Enter counts (500, 200, 100, 50, 20, 10, 5, 2, 1 UAH; then 50, 25, 10, 5, 2, 1 coins):" << endl;
    for (int i = 0; i < 15; i++) cin >> v[i];
    if (!Init(v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8], v[9], v[10], v[11], v[12], v[13], v[14])) {
        cout << "Error! Incorrect values." << endl;
    }
}

Money& Money::operator=(const Money& other) {
    if (this != &other) {
        Init(other.n500, other.n200, other.n100, other.n50, other.n20, other.n10,
            other.n5, other.n2, other.n1, other.m50, other.m25, other.m10,
            other.m5, other.m2, other.m1);
    }
    return *this;
}

Money::operator string() const { return toString(); }

Money& Money::operator++() { m1++; return *this; }
Money Money::operator++(int) { Money temp = *this; m1++; return temp; }
Money& Money::operator--() { if (m1 > 0) m1--; return *this; }
Money Money::operator--(int) { Money temp = *this; if (m1 > 0) m1--; return temp; }

double operator/(const Money& m1, const Money& m2) {
    double t2 = m2.calculateTotal();
    return (t2 == 0) ? 0 : m1.calculateTotal() / t2;
}

Money operator/(const Money& m, double d) {
    if (d == 0) return Money();
    double res = m.calculateTotal() / d;
    long g = (long)res;
    int k = (int)round((res - g) * 100);
    return Money(0, 0, 0, 0, 0, 0, 0, 0, g, 0, 0, 0, 0, 0, k);
}

bool operator==(const Money& m1, const Money& m2) { return m1.calculateTotal() == m2.calculateTotal(); }
bool operator!=(const Money& m1, const Money& m2) { return !(m1 == m2); }
bool operator>(const Money& m1, const Money& m2) { return m1.calculateTotal() > m2.calculateTotal(); }
bool operator<(const Money& m1, const Money& m2) { return m1.calculateTotal() < m2.calculateTotal(); }

ostream& operator<<(ostream& out, const Money& m) {
    out << m.toString();
    return out;
}

istream& operator>>(istream& in, Money& m) {
    m.Read();
    return in;
}