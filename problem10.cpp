#include <iostream>
using namespace std;

void reverseArray(int arr[], int start, int end) {
    if(start >= end) {
        return;
    }
    int temp = arr[start];
    arr[start] = arr[end];
    arr[end] = temp;

    reverseArray(arr, start + 1, end - 1);
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int numbers[100];
    cout << "Enter " << n << " numbers: ";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    reverseArray(numbers, 0, n-1);

    cout << "Reversed array: ";
    for(int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}