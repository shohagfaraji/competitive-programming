#include<bits/stdc++.h>
using namespace std;

bool ones(string &s, int i){
    return (s[i-2]==s[i-1] && s[i-1]=='1');
}

bool zeros(string &s, int i){
    return (s[i-2]==s[i-1] && s[i-1]==s[i] && s[i]=='0');
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    for(int i = 2 ; i < n ; i++){
        if(ones(s,i)||zeros(s,i)){
            cout << "NO";
            return;
        }
    }
    bool ck = true;
    if(n>1){
        ck &= !(s[0]==s[1] && s[0]=='1');
        ck &= !(s[n-2]==s[n-1] && s[n-2]=='1');
        ck &= !(s[0]==s[1] && s[0]=='0');
        ck &= !(s[n-2]==s[n-1] && s[n-2]=='0');
    } else ck &= (n==1 && s[0]=='1');
    cout << (ck ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
