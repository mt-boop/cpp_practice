#include<bits/stdc++.h>
#include<cstdlib>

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

void numberguessinggame(){
    int randomnumber = rand() % 101;
    srand(time(0));
    int guess;
    cout << "Guess a number between 0 and 100" << endl;
    while (true){
        cin >> guess;
        if (guess > randomnumber){
            cout << "Too high lil bro" << endl;
        }
        else if (guess < randomnumber){
            cout << "Too lil lil bro" << endl;
        }
        else {
            cout << "Yayy you got it right!" << endl;
            break;
        }
    }
}


int main() {
    numberguessinggame();
    return 0;
}   