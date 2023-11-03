#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n<<1);
    int l, r;
    l = r = 0;
    for(int i = 0 ; i < (n << 1) ; i++) cin >> a[i];
    sort(full(a));
    for(int i = 1 ; i < n ; i++)
        l += abs(a[i] - a[i-1]);
    for(int i = n + 1 ; i < (n << 1) ; i++)
        r += abs(a[i] - a[i-1]);
    cout << l + r << '\n';
    l = (n << 1) - 1;
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << ' ' << a[l-i] << '\n';
    }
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
