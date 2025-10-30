#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int maxIndex = 0;
    double maxValue = array[0];

    for(int i = 1; i < size; i++) {
        if(array[i] >= maxValue) {
            maxValue = array[i];
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main() {
    const int SIZE = 15;
    double numbers[SIZE];

    cout << "Enter 15 numbers: ";
    for(int i = 0; i < SIZE; i++) {
        cin >> numbers[i];
    }

    int largestIndex = indexOfLargestElement(numbers, SIZE);
    cout << "Index of largest element: " << largestIndex << endl;

    return 0;
}