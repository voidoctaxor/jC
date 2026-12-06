//ex1D
#include<iostream>
using namespace std;
//error?!

int main() {
    double arr[100], *p, sum = 0;
    int n;
    p = arr;
    cout << "ENTER HOW MANY NUMBERS : " ;
    cin >> n;
    cout << "ENTER THE ELEMENTS OF ARRAY : " ;
    for(int i = 0; i < n; i++) {
        cin >> p[i];
    }
    for(int i = 0; i < n; i++) {
        cout << "THE ELEMENT AT arr[" << i << "] : " << p[i] << " ,IT'S LOCATION IS : " << &p[i] << " AND IT'S SIZE IS : " << sizeof(p[i]) << " BYTES" << endl;
        //octaxor
        sum+=p[i];
        cout << "SUM OF ELEMENTS SO FAR IS : " << sum << " AND IT'S LOCATION " << &sum << endl;
    }
    cout << "TOTAL SUM : " << sum << endl;
    cout << "\nAMAN DINESH YADAV" << endl;
    return 0;
}