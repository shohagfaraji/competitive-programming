#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n), b(m);
    for(int &i : a) cin >> i;
    for(int &i : b) cin >> i;
    if(k >= 12) k -= (k - 12) / 2 * 2;
    for(int i = 1 ; i <= k ; i++){
        sort(full(a));
        sort(full(b));
        if(i & 1){
            if(a[0] < b[m-1]) swap(a[0],b[m-1]);
        } else {
            if(b[0] < a[n-1]) swap(b[0],a[n-1]);
        }
    }
    cout << accumulate(full(a), 0ll);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
