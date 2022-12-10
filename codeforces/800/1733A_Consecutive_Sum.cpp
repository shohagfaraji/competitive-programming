#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n, k, x, s, a[100];
ll Solve(){
    cin >> n >> k;
    for(int i = 1 ; i <= n ; i++){
        cin >> x;
        a[i % k] = max(a[i % k], x);
    }
    s = 0;
    for(int i = 0 ; i < k ; i++) s += a[i];
    fill(a, a + n, 0);
    return s;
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
