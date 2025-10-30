#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    char chars[100];
    int upper = 0, lower = 0, digit = 0, special = 0;

    cout << "Enter " << n << " characters: ";
    for(int i = 0; i < n; i++) {
        cin >> chars[i];

        if(chars[i] >= 'A' && chars[i] <= 'Z') {
            upper++;
        } else if(chars[i] >= 'a' && chars[i] <= 'z') {
            lower++;
        } else if(chars[i] >= '0' && chars[i] <= '9') {
            digit++;
        } else {
            special++;
        }
    }

    cout << "Uppercase: " << upper << endl;
    cout << "Lowercase: " << lower << endl;
    cout << "Digit: " << digit << endl;
    cout << "Special: " << special << endl;

    return 0;
}