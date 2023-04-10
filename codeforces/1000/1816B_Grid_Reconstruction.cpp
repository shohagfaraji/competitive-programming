#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a[2][n], x = 2 * n, y;
    y = x / 2;
    a[0][0] = x; a[0][n-1] = 1;
    a[1][0] = y; a[1][n-1] = x - 1;
    x -= 2, y--;
    bool ck = 1;
    for(int j = 1 ; j < n - 1 ; j++){
        if(!ck){
            a[0][j] = x--;
            a[1][j] = y--;
            ck = 1;
        } else {
            a[0][j] = y--;
            a[1][j] = x--;
            ck = 0;
        }
    }
    for(int i = 0 ; i < 2 ; i++){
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
