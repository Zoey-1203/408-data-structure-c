#include <iostream>
using namespace std;

const int MaxSize = 100;
struct SeqList {
    int data[MaxSize] ;
    int length;
};

int main () {
    SeqList L;

    L.data[0] = 12;
    L.data[1] = 24;
    L.data[2] = 36;
    L.data[3] = 48;
    L.length = 4;

    cout << "顺序表元素: " ;

    for ( int i = 0 ; i < L.length ; i++) {
        cout << L.data[i] << " ";
    }

    cout << endl;

    cout << "当前长度: " << L.length << endl;
    cout << "最后一个元素: " << L.data [L.length - 1] << endl;

    return 0;
}