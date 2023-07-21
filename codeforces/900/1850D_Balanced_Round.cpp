#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k, mx = 0;
    cin >> n >> k;
    vector<int> a(n), b;
    for(auto &i : a) cin >> i;
    sort(full(a));
    b.push_back(0);
    for(int i = 0 ; i < n ; i++){
        int x = a[i] - a[i-1];
        if(x > k){
            b.push_back(i);
        }
    }
    b.push_back(n);
    for(int i = 1 ; i < b.size() ; i++){
        mx = max(mx, b[i] - b[i-1]);
    }
    cout << n - mx << '\n';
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
