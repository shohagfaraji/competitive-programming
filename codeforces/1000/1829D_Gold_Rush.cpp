#include<bits/stdc++.h>
using namespace std;

int n, m;
bool ok = 0;
void ck(int N){
    if(ok) return;
    if(N % 3) return;
    N /= 3;
    ok = ((N == m) || ((N + N) == m));
    ck(N);
    ck(N + N);
}

void Solve(){
    cin >> n >> m;
    ok = 0;
    if(n == m){
        cout << "YES" << '\n';
        return;
    }
    if(n < m){
        cout << "NO" << '\n';
        return;
    }
    ck(n);
    cout << (ok ? "YES" : "NO") << '\n';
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
