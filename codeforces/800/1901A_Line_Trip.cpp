#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n >> x;
    vector<int> a;
    a.push_back(0);
    for(int i = 1 ; i <= n ; i++){
        int k; cin >> k;
        a.push_back(k);
    }
    a.push_back(a[n] + ((x - a[n])<<1));
    int mx = 0;
    for(int i = 1 ; i <= n + 1 ; i++){
        mx = max(mx, a[i] - a[i-1]);
    }
    cout << mx;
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
