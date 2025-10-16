#include<iostream>
using namespace std;

class one {
    private:
        int a, b;
    public:
        one() {
            a = 10;
            b = 20;
        }
        friend void printing(one);
};

void printing(one ob) {
    if(ob.a > ob.b) // corrected 'oa>ob' to 'ob.a > ob.b'
        cout << "a is higher" << endl; // corrected 'end1' to 'endl'
    else
        cout << "b is higher" << endl; // corrected 'end1' to 'endl'
}

int main() {
    one object1;
    printing(object1);
}

