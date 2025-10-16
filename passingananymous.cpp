#include<iostream>
using namespace std;

class CSE {
    int a;
public:
    CSE(int x) {   // constructor name must match class name
        a = x;
    }
    void seta(int x) { a = x; }
    void geta() { cout << "value " << a << endl; }
};

void print(CSE obj) {
    obj.geta();
}

int main() {
    /*CSE obj(0);
    obj.seta(100);
    print(obj);*/

    print(CSE(100));
    return 0;
}

