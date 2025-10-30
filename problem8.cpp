#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    
    int count1 = 0, count2 = 0, count3 = 0;
    int count4 = 0, count5 = 0, count6 = 0;
    
    for(int i = 0; i < 10000; i++) {
        int roll = rand() % 6 + 1;
        
        if(roll == 1) count1++;
        else if(roll == 2) count2++;
        else if(roll == 3) count3++;
        else if(roll == 4) count4++;
        else if(roll == 5) count5++;
        else if(roll == 6) count6++;
    }
    
    cout << "10000 x:" << endl;
    cout << "1 appeared: " << count1 << " x" << endl;
    cout << "2 appeared: " << count2 << " x" << endl;
    cout << "3 appeared: " << count3 << " x" << endl;
    cout << "4 appeared: " << count4 << " x" << endl;
    cout << "5 appeared: " << count5 << " x" << endl;
    cout << "6 appeared: " << count6 << " x" << endl;

    return 0;
}