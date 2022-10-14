#include<bits/stdc++.h>
using namespace std;

void Solve(){
    char c, s;
    string S = "qwertyuiopasdfghjkl;zxcvbnm,./";

    cin >> c;

    while(cin >> s){
        if(c == 'R') cout << S[S.find(s) - 1];
        else cout << S[S.find(s) + 1];
    }
}

int main(){

    Solve();

    return 0;
}

