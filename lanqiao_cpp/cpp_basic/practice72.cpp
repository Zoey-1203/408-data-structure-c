#include <iostream>
using namespace std;

// 定义顺序表结构体
const int MaxSize = 100;

struct SeqList {
    int data[MaxSize];
    int length;
};

// 定义插入函数
bool InsertList (SeqList &L , int i , int e ) {
    if ( i < 1 || i > L.length+1 ) {
        return false;
    }
    if ( L.length >= MaxSize) {
        return false;
    }
    for ( int j = L.length ; j >= i ; j-- ) {
        L.data[j] = L.data[j-1];
    }
    L.data [i-1] = e;
    L.length ++;
    return true;
}

// 定义删除函数
bool DeleteList (SeqList &L, int i , int &e) {
    if ( i < 1 || i > L.length){
        return false;
    }
    e = L.data[i-1];
    for ( int j = i ; j < L.length ; j++) {
        L.data [j-1] = L.data[j];
    }
    L.length--;
    return true;
}

// 定义查找函数
int LocateElem (const SeqList &L , int e ) {
    for ( int j = 0 ; j < L.length ; j++ ) {
        if ( L.data[j] == e) {
            return j+1;
        }
    }
    return 0;
}

int main () {

    // 初始化 创建顺序表
    SeqList L;

    L.data[0] = 10;
    L.data[1] = 20;
    L.data[2] = 30;
    L.data[3] = 40;
    L.data[4] = 50;

    L.length =5;
    
    // 遍历 输出所有元素
    cout << "初始顺序表: " ;
    for ( int i = 0 ; i < L.length ; i++) {
        cout << L.data[i] << " ";
    }
    cout << endl;
    cout << "初始长度: " << L.length << endl;
    cout << endl;

    // 插入 第3个位置插入25
    bool a = InsertList (L, 3, 25);
    if ( a ) {
        cout << "插入成功" << endl;
        cout << "插入后: ";
        for ( int i = 0 ; i < L.length ; i++) {
            cout << L.data[i] << " ";
        }
        cout << endl;
        cout << "当前长度: " << L.length << endl;
    } else {
        cout << "插入失败" << endl;
    }
    cout << endl;

    // 删除 删除第5个位置的元素
    int e = 0;
    bool b = DeleteList ( L, 5 , e);
    if ( b ) {
        cout << "删除成功" << endl;
        cout << "被删除的元素: " << e << endl;
        cout << "删除后: ";
        for ( int i = 0 ; i < L.length ; i++) {
            cout << L.data[i] << " ";
        }
        cout << endl;
        cout << "当前长度: " << L.length << endl;
    }
    cout << endl;

    // 查找 查找30和99
    int c = LocateElem (L, 30);
    int d = LocateElem (L, 99);
    cout << "查找30的位置: " << c << endl;
    cout << "查找99的位置: " << d << endl;

    return 0;
}


