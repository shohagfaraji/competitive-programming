#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n);
    for(auto &i : v) cin >> i;
    sort(full(v));
    ll s = 0;
    for(int i = 0 ; i < n / 2 ; i++){
        s += (v[n-i-1] - v[i]);
    }
    cout << s << "\n";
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
