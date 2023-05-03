#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), m = s.find("444");
    if(m > 0 || s[0] == '4'){
        cout << "NO" << '\n';
        return;
    }
    for(int i = 0 ; i < n ; i++){
        if(s[i] != '1' && s[i] != '4'){
            cout << "NO" << '\n';
            return;
        }
    }
    cout << "YES" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
