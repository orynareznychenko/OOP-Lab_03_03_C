#include <iostream>
#include "Money.h"
using namespace std;

#pragma pack(push, 1)
class MoneyPacked : public Object {
    long n[15];
};
#pragma pack(pop)

int main() {
    cout << "--- SIZE DEMONSTRATION ---" << endl;
    cout << "Default size of Money: " << sizeof(Money) << " bytes" << endl;
    cout << "Size with #pragma pack(1): " << sizeof(MoneyPacked) << " bytes" << endl;
    cout << "--------------------------" << endl;

    Money m1; 
    Money m2(0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0); 
    Money m3 = m2; 

    cout << "Initial object count: " << Object::getCount() << endl;

    cout << "\nCreating array of 2 objects:" << endl;
    Money* arr = new Money[2];
    cout << "Object count with array: " << Object::getCount() << endl;

    cout << "\nEnter values for arr[0]:" << endl;
    cin >> arr[0];

    cout << "arr[0] Display(): "; arr[0].Display();
    cout << "m2 using <<: " << m2 << endl;

    cout << "\n--- Operations ---" << endl;
    cout << "m2 / 3.0 = " << (m2 / 3.0) << endl;
    cout << "m2 / arr[0] (ratio) = " << (m2 / arr[0]) << endl;

    cout << "\n--- Increment/Decrement ---" << endl;
    cout << "m1 before ++: " << m1 << endl;
    ++m1;
    cout << "m1 after prefix ++: " << m1 << endl;
    m1--;
    cout << "m1 after postfix --: " << m1 << endl;

    string strVal = (string)m2;
    cout << "Cast to string: " << strVal << endl;

    delete[] arr;
    cout << "\nFinal object count: " << Object::getCount() << endl;

    return 0;
}