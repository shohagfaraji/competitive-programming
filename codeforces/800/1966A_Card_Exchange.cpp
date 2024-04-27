#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k, x;
    cin >> n >> k;
    vector<int> a(101, 0);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[x]++;
    }
    int mx = *max_element(full(a));
    if(mx >= k) cout << --k;
    else cout << n;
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
