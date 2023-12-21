#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

bool sorted(string &s, int n){
    for(int i = 1 ; i < n ; i++){
        if(s[i-1] > s[i])
            return false;
    }
    return true;
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> a;
    a.pb(n-1);
    for(int i = n - 2 ; i >= 0 ; i--){
        if(s[i] >= s[a.back()]) a.pb(i);
    }
    reverse(full(a));
    int ans, m;
    ans = m = a.size();
    for(int i = 0 ; i < m ; i++){
        if(s[a[0]] == s[a[i]]) ans--;
    }
    for(int i = 0 ; i < m-i-1 ; i++){
        s[a[i]] ^= s[a[m-i-1]];
        s[a[m-i-1]] ^= s[a[i]];
        s[a[i]] ^= s[a[m-i-1]];
    }
    if(!sorted(s, n)) ans = -1;
    cout << ans;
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
