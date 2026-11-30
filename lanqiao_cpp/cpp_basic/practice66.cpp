#include <iostream>
using namespace std;

int main () {

    int data[5] = {10, 20, 30, 40, 50};
    int length = 5;

    cout << "线性表元素: ";
    for ( int i = 0; i < length ; i++ ) {
        cout << data[i] << " " ;
    }
    cout << endl;

    cout << "第3个元素: "<< data[2] << endl;
    cout << "当前长度: " << length << endl;

    return 0;
}