#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    map<char,int> m;
    for(int i = 0 ; i < n ; i++) m[s[i]]++;
    int ans = 0, x;
    for(auto i : m){
        x = i.ff - 'A' + 1;
        ans += (x <= i.ss);
    }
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
