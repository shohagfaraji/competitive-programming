#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;
    ll d[n];
    for(int i = 0 ; i < n ; i++){
        d[i] = b[i] - a[i];
    }
    sort(d, d+n, greater<ll>());
    int c = 0;
    for(int i = 0, j = n - 1 ; i < n ; i++){
        while(i < j && d[i] + d[j] < 0) j--;
        if(j <= i) break;
        c++; j--;
    }
    cout << c << '\n';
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
