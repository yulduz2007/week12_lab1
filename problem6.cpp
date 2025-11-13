#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {

    minVal = *arr;
    maxVal = *arr;
    const int* ptr = arr;
    for (int i = 0; i < size; i++, ptr++) {
        if (*ptr < minVal)
            minVal = *ptr;
        if (*ptr > maxVal)
            maxVal = *ptr; } }

int main() {
    int size;
    cin >> size;
    int arr[size];

    for (int i = 0; i < size; i++) {
        cin >> arr[i]; }

    int minVal, maxVal;
    findMinMax(arr, size, minVal, maxVal);
    cout << "min=" << minVal << endl;
    cout << "max=" << maxVal << endl;

    return 0;
}