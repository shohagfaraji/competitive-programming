#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll Solve(){
    int n, m;
    cin >> n >> m;

    if(n > m) swap(n, m);

    if(n == 1 && m > 2) return -1;

    if(n == m) return 2 * n - 2;

    int s = m - n, t = m - s;

    if(s & 1) return (2 * t - 2) + 2 * s - 1;

    return (2 * t - 2) + 2 * s;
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
