#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int x, y, n;
    cin >> x >> y >> n;
    vector<int> a(n);
    a[0] = x, a[n-1] = y;
    int p = y - x, q;
    int t = n - 1;
    q = (t * (t + 1)) >> 1;
    if(p < q){
        cout << -1 << '\n';
        return;
    }
    for(int i = n - 2, j = 1 ; i ; i--){
        a[i] = a[i+1] - j++;
    }
    for(int i : a)
        cout << i << ' ';
    cout << '\n';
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
