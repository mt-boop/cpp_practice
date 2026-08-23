#include<bits/stdc++.h>
using namespace std;
void tinhthoigian (int h, int p){
    int thoigiantroiqua;
    if (h < 0 || h >= 24 || p < 0 || p >= 60 ) {
        cout << "sai roi bn oi";
        return;
    }
    	thoigiantroiqua = h * 60 + p;
    cout << "thoi gian da troi qua: " << thoigiantroiqua << " phut";
}


int main() {
    tinhthoigian (5, 6);
   
}   