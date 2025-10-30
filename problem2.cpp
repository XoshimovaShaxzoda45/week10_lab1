#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Please enter a number: ";
    cin >> n;
    int numbers[100];
    int sum=0;
    double avg = 0;
    cout << "Please enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum=(sum+numbers[i]);
        avg=double(sum)/n;

    }
    cout << avg<< endl;
}