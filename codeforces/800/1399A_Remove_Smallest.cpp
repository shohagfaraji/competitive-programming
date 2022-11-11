#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

bool Solve(){
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    for(int i = 0 ; i < n - 1 ; i++){
        if(abs(v[i] - v[i+1]) > 1) return 0;
    }

    return 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve() ? Y : N;

    return 0;
}
