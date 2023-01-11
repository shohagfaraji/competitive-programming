#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, mn, mx;
    string s;
    cin >> n >> s;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    ll S = 0;
    for(int i = 1 ; i < n ; i++){
        if(s[i - 1] == '0' && s[i] == '1'){
            swap(s[i - 1], s[i]);
            mn = min(v[i - 1], v[i]);
            mx = max(v[i - 1], v[i]);
            v[i - 1] = mx;
            v[i] = mn;
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '1') S += v[i];
    }
    cout << S << '\n';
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
