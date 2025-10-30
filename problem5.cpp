#include <iostream>
using namespace std;

bool strictlyEqual(const int list1[], const int list2[], int size) {
    for(int i = 0; i < size; i++) {
        if(list1[i] != list2[i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int n1, n2;

    cout << "Enter size of first list: ";
    cin >> n1;
    int list1[100];
    cout << "Enter " << n1 << " numbers for first list: ";
    for(int i = 0; i < n1; i++) {
        cin >> list1[i];
    }

    cout << "Enter size of second list: ";
    cin >> n2;
    int list2[100];
    cout << "Enter " << n2 << " numbers for second list: ";
    for(int i = 0; i < n2; i++) {
        cin >> list2[i];
    }

    if(n1 != n2) {
        cout << "Two lists are not strictly identical" << endl;
    } else {
        bool result = strictlyEqual(list1, list2, n1);
        if(result) {
            cout << "Two lists are strictly identical" << endl;
        } else {
            cout << "Two lists are not strictly identical" << endl;
        }
    }

    return 0;
}