#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, f = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    sort(full(a));
    a[0]++;
    ll s = 1;
    for(int i = 0 ; i < n ; i++){
        s *= a[i];
    }
    cout << s << '\n';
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
