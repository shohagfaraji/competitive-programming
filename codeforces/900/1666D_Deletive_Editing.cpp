#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    vector<int> c(100, 0);
    int n = s.size(), m = t.size();
    for(int i = 0 ; i < m ; i++){
        c[t[i]]++;
    }
    string T = "";
    for(int i = n - 1 ; i >= 0 ; i--){
        if(c[s[i]] > 0){
            c[s[i]]--;
            T += s[i];
        }
    }
    reverse(full(T));
    T == t ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}

