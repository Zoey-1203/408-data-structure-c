#include <iostream>
using namespace std;

bool GetElem ( int data[], int length , int i , int &e) {

    if ( i < 1 || i > length ) {
        return false;
    } 
    
    e = data[i-1] ;
    
    return true;

}

int LocateElem ( int data[] , int length , int e) {

    for ( int i = 0 ; i < length ; i++ ) {
        if ( data [i] == e ) {
            return i+1;
        } 
    }

    return 0;
}

int main () {
    int data[5] = {10, 20, 30, 40, 50};
    int length = 5;

    int value = 0;

    if (GetElem ( data , 5 , 3 , value )) {
        cout << "第3个元素: " << value << endl;
    }

    int m = LocateElem ( data , 5 , 40 );
    if ( m != 0) {
        cout << "元素40的位置: " << m << endl;
    } else {
        cout << "不存在该元素" << endl;
    }

    int n = LocateElem ( data , 5 , 99 );
    if ( n != 0) {
        cout << "元素90的位置: " << n << endl;
    } else {
        cout << "不存在该元素" << endl;
    }

    return 0;
}