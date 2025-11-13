#include <iostream>
using namespace std;

#define val 33.3
#define number 50

int a;

int& fun() {
    return a;       // a ni reference qilib qaytaradi
}

int foo() {
    return a;       // a ni qaytaradi
}

int main() {
    int n1 = 9, n2 = 11;
    int *ptr_1 = nullptr, *ptr_2 = nullptr;
    int k = 0;
    double t;

    ptr_1 = &n2;    // ptr_1 → n2
    ptr_2 = &n1;    // ptr_2 → n1

    t = val;        // t = 33.3
    fun() = number; // a = 50

    cout << foo()          // a (50)
         << " " << ++(*ptr_1)   // n2++ → avval 12 bo‘ladi
         << " " << --t          // t → 32.3
         << " " << --(*ptr_2)   // n1-- → avval 8 bo‘ladi
         << endl;

    return 0;
}