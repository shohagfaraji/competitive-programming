#include<bits/stdc++.h>
using namespace std;

string S = "";
void Solve(){
    int n;
    string s;
    cin >> n >> s;
    if(S.find(s) != string::npos){
        cout << "YES" << '\n';
    }
    else cout << "NO" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int c = 1;
    while(S.size() < 101){
        if(!(c % 3)) S += 'F';
        if(!(c % 5)) S += 'B';
        c++;
    }
    
    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}