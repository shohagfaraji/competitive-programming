#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    char a[n][n];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(i + j == n - 1 || i == j) a[i][j] = '1';
            else a[i][j] = '0';
        }
    }
    if(n & 1){
        a[0][n / 2] = '1';
        a[n / 2][0] = '1';
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cout << a[i][j] << ' ';
        }
        cout << '\n';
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
