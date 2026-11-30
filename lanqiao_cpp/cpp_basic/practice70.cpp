#include <iostream>
using namespace std;

const int MaxSize = 100;

struct SeqList {
    int data[MaxSize];
    int length;
};

bool ListDelete ( SeqList &L , int i , int &e ) {
    
    if ( i < 1 || i > L.length) {
        return false;
    }

    e = L.data[i-1];

    for ( int j = i ; j < L.length ; j++ ) {
        L.data[j-1] = L.data[j];
    }

    L.length --;

    return true;
}

int main () {

    SeqList L;

    L.data[0] = 10;
    L.data[1] = 20;
    L.data[2] = 30;
    L.data[3] = 40;
    L.data[4] = 50;

    L.length = 5;

    int e = 0;

    bool m = ListDelete (L, 3 , e);

    if (m) {
        cout << "删除成功" << endl;
    } else {
        cout << "删除失败" << endl;
    }

    cout << "被删除的元素：" << e << endl;

    cout << "顺序表元素：" ;
    for ( int i = 0 ; i < L.length ; i++ ) {
        cout << L.data[i] << " ";
    }
    cout << endl;

    cout << "当前长度：" << L.length << endl;

    return 0;
}