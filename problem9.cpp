#include <iostream>
using namespace std;

void factorial(int n, int* fact) {
    int result = 1;

    for (int i = 2; i <= n; i++)
        result *= i;

    *fact = result;
}

int main() {
    int n;
    cin >> n;

    int fact;
    factorial(n, &fact);

    cout << fact;
    return 0;
}