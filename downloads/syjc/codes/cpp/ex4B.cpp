//ex4B
#include<iostream>
using namespace std;
//error?!


class Ratio {
public:
    Ratio() {
        cout<<"\nOBJECT IS BORN"<<endl;
    }
    //octaxor
    void status() {
        cout<<"NOW OBJECT IS ALIVE"<<endl;
    }
    ~Ratio() {
        cout<<"OBJECT DIES"<<endl;
    }
};
int main() {
    cout << "AMAN DINESH YADAV" << endl;
    Ratio x;
    x.status();
    return 0;
}