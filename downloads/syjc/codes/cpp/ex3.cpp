//ex3
#include<iostream>
using namespace std;
//error?!


class Circle {
    float r, a, c, x, y;
public:
    Circle () {}
    void access();
    void circumference();
    void area() {
        a = 3.14 * r * r ;
        cout<<"AREA OF CIRCLE : "<< a <<endl;
    }
    void print() {
        cout<<"THE COORDINATES ARE : ("<< x <<","<< y <<")" <<endl;
        cout<<"THE RADIUS IS : "<< r <<endl;
    }
};
void Circle :: access() {
    cout<<"ENTER X-COORDINATE : " ;
    cin>>x;
    //octaxor
    cout<<"ENTER Y-COORDINATE : " ;
    cin>>y;
    cout<<"ENTER THE RADIUS : " ;
    cin>>r;
}
void Circle :: circumference() {
    c = 2*3.14*r;
    cout<<"THE CIRCUMFERENCE IS : "<< c <<endl;
}
int main() {
    cout<<"ENTER NO. OF CIRCLES : ";
    int n;
    cin>>n;
    Circle obj;
    for(int i=0; i<n; i++) {
        cout <<"CIRCLE : "<< i+1 <<endl;
        obj.access();
        obj.print();
        obj.area();
        obj.circumference();
    }
    cout << "\nAMAN DINESH YADAV" << endl;
}
    