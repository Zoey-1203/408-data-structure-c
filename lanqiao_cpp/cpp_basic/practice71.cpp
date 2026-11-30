#include <iostream>
using namespace std;

const int MaxSize = 100;

struct SeqList {
    int data[MaxSize];
    int length;
};

int LocateElem (SeqList &L , int e ){
    for ( int i = 0 ; i < L.length ; i++ ) {
        if (L.data[i] == e) {
            return i+1;
        }
    }
    return 0;
}

int main () {

    SeqList L;

    L.data[0] = 10;
    L.data[1] = 20;
    L.data[2] = 30;
    L.data[3] = 40;
    L.data[4] = 50;

    L.length = 5;

    int a = LocateElem(L,10);
    int b = LocateElem(L,30);
    int c = LocateElem(L,99);

    cout << "查找10的位置: " << a << endl;
    cout << "查找30的位置: " << b << endl;
    cout << "查找99的位置: " << c << endl;

    return 0;
}