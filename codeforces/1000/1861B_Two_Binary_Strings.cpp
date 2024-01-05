#include<bits/stdc++.h>
using namespace std;

bool ck0(char c, char d){
    return (c == d && c == '0');
}

bool ck1(char c, char d){
    return (c == d && c == '1');
}

void Solve(){
    string s, t;
    cin >> s >> t;
    int n = s.size();
    for(int i = 0 ; i < n - 1 ; i++){
        if(ck0(s[i], t[i]) && ck1(s[i+1], t[i+1])){
            cout << "YES";
            return;
        }
    }
    cout << "NO";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
