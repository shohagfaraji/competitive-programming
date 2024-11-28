#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> v(10, vector<int>(1000000, 0));

int f(int n){
    if(n % 10 == n)
        return n;
    int m = 1, r;
    while(n > 0){
        r = n % 10;
        if(r) m *= r;
        n /= 10;
    }
    return f(m);
}

void Solve(){
    int l, r, k;
    cin >> l >> r >> k;
    cout << v[k][r] - v[k][l-1];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    for(int i = 1 ; i <= 1000000 ; i++){
        v[f(i)][i]++;
    }

    for(int i = 1 ; i <= 9 ; i++){
        for(int j = 2 ; j <= 1000000 ; j++){
            v[i][j] += v[i][j-1];
        }
    }

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}