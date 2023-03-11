#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool Solve(){
    int n, t, k, d;
    cin >> n >> t >> k >> d;
    int a = 0, y = 0, p = ceil(1.0 * n / k);
    while(a < n){
        y += t;
        if(y <= d) a += k;
        else a += 2 * k;
    }
    int x = p * t;
    return x > y;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve() ? Y : N;

    return 0;
}
