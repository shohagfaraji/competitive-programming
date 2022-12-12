#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll Solve(){
    ll n, a, b, c, d;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    a = *max_element(full(v));
    b = *min_element(full(v));
    c = count(full(v), a);
    d = count(full(v), b);
    if(a != b) return 2 * c * d;
    else return n * (n - 1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
