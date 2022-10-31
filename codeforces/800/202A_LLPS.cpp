#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;

    int n = s.size();

    sort(full(s), greater<int>());

    for(int i = 0 ; i < n ; i++){
        if(s[i] == s[i+1] && i < n) cout << s[i];
        else{
            cout << s[i];
            break;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
