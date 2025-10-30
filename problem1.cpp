#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "how many numbers: ";
    cin >> n;
    int sum=0;
    int numbers[100];
    cout << "enter "<< n<< " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum+=numbers[i];
    }
    cout <<"sum of nums: "<< sum <<endl;
}