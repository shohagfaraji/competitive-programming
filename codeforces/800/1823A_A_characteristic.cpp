#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    if(n == 2 && k == 1){
        Y;
        cout << 1 << ' ' << 1 << '\n';
        return;
    }
    else if(n == 3 && n == k){
        Y;
        cout << 1 << ' ' << 1 << ' ' << 1 << '\n';
        return;
    }
    else if((n * (n - 1) / 2) == k){
        Y;
        for(int i = 0 ; i < n ; i++) cout << 1 << ' ';
        cout << '\n';
        return;
    }
    int m = 1, f = 0;
    n--;
    for(int i = 0 ; i < n ; i++){
        if((((m - 1) * m) / 2) + (((n - 1) * n) / 2) == k){
            f = 1, Y;
            for(int j = 0 ; j < m ; j++){
                cout << -1 << ' ';
            }
            for(int j = 0 ; j < n ; j++){
                cout << 1 << ' ';
            }
            cout << '\n';
            break;
        }
        m++, n--;
    }
    if(!f) N;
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
