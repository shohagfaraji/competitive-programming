#include<bits/stdc++.h>
using namespace std;
void volga(string &s, int n){
    string t = "";
    for(int i = 0 ; i < n ; i++){
        if(i & 1) t = s[i] + t;
        else t += s[i];
    }
    cout << t << '\n';
}
void baba(string &s, int n){
    string t = "";
    for(int i = 0 ; i < n ; i++){
        if(i & 1) t += s[i];
        else t = s[i] + t;
    }
    cout << t << '\n';
    return;
}
void Solve(){
    int n;
    string s, t = "";
    cin >> n >> s;
    if(n & 1){
        volga(s, n);
        return;
    }
    baba(s, n);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
