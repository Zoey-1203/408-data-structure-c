#include <iostream>
using namespace std;

const int MaxSize = 100;

struct SeqList {
    int data[MaxSize];
    int length;
};

bool ListInsert (SeqList &L, int i, int e) {
    if ( i < 1 || i > L.length+1 ) {
        return false;
    }
    if ( L.length >= MaxSize) {
        return false;
    }
    for ( int j = L.length ; j >= i ; j--) {
        L.data[j] = L.data[j-1];
    }
    L.data[i-1] = e;
    L.length++;
    return true;
}

int main () {
    SeqList L;

    L.data[0] = 10;
    L.data[1] = 20;
    L.data[2] = 30;
    L.data[3] = 40;

    L.length = 4;

    bool m = ListInsert ( L, 3, 25);

    if ( m ) {
        cout << "插入成功" << endl;
    } else {
        cout << "插入失败" << endl;
    }

    cout << "顺序表元素：" ;
    for ( int i = 0 ; i < L.length ; i++ ) {
        cout << L.data[i] <<" " ;
    }
    cout << endl;

    cout << "当前长度：" << L.length << endl;

    return 0;
}