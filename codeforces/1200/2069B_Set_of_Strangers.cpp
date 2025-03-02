#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    int a[n][m];
    vector<int> c(n*m+1, 0);
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> a[i][j];
            c[a[i][j]] = 1;
        }
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(i > 0 && a[i-1][j] == a[i][j])
                c[a[i][j]] = 2;
            if(j > 0 && a[i][j-1] == a[i][j])
                c[a[i][j]] = 2;
        }
    }
    int c1 = 0, c2 = 0;
    for(int i = 1; i <= (n*m); i++){
        c1 += (c[i] == 1);
        c2 += (c[i] == 2);
    }
    if(c2 > 0){
        cout << c1 + ((c2 - 1) << 1);
    } else {
        cout << c1 - 1;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
