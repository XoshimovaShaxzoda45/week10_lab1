#include <iostream>
using namespace std;

int main() {
    int n;
    cout <<"number: "<< endl;
    cin >> n;
    int numbers[100];
    cout << "Enter " << n << " characters: ";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if (numbers[i] > numbers[j]) {
                int empty=numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = empty;
            }
        }
        }
        cout << "sorted array: ";
        for(int i = 0; i < n; i++) {
            cout << numbers[i] << " ";
        }
        cout << endl;

        return 0;
    }
