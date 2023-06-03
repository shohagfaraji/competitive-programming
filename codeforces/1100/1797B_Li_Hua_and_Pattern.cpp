#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, c = 0;
    cin >> n >> k;
    int a[n][n];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cin >> a[i][j];
        }
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(a[i][j] != a[n-i-1][n-j-1]) c++;
        }
    }
    c /= 2;
    if(c > k){
        cout << "NO" << '\n';
    } else {
        k -= c;
        if((n & 1) || !(k & 1)){
            cout << "YES" << '\n';
            return;
        }
        cout << "NO" << '\n';
    }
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
