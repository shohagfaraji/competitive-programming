#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        ans += (s[i] == '+' ? 1 : -1);
    }
    cout << abs(ans);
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
