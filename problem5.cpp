#include <iostream>
using namespace std;

void reverseArray(int* arr, int size) {
    int* start = arr;
    int* end = arr + size - 1;

    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--; }
}

int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int* p = arr; p < arr + size; p++) {
        cin >> *p;}

    reverseArray(arr, size);

    for (int* p = arr; p < arr + size; p++) {
        cout << *p << " ";
    }

    return 0;
}