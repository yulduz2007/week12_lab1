#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int arr[10];
    int *ptrA = nullptr;

    srand(time(0));


    for(int i = 0; i < 10; i++)
        arr[i] = rand() % 100;

    ptrA = arr;

    cout << "Address\t\tValue\n";
    for(int i = 0; i < 10; i++) {
        cout << (ptrA + i) << "\t" << *(ptrA + i) << endl;
    }

    return 0;
}

