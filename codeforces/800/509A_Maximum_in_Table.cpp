#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a[n][n];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(!i || !j) a[i][j] = 1;
        }
    }
    for(int i = 1 ; i < n ; i++){
        for(int j = 1 ; j < n ; j++){
            a[i][j] = a[i-1][j] + a[i][j-1];
        }
    }
    cout << a[n-1][n-1] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
