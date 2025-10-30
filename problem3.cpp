#include <iostream>
using namespace std;

int findMin(int arr[], int size) {
    int min = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int numbers[100];
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    int minimum = findMin(numbers, n);
    cout << "Min = " << minimum << endl;

    return 0;
}