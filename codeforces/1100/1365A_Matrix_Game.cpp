#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    int r, c, k;
    r = c = k = 0;
    vector<vector<int>> a(n, vector<int>(m));
    for(int i = 0 ; i < n ; i++){
        k = 0;
        for(int j = 0 ; j < m ; j++){
            cin >> a[i][j];
            k += a[i][j];
        }
        r += (k==0);
    }
    for(int i = 0 ; i < m ; i++){
        k = 0;
        for(int j = 0 ; j < n ; j++){
            k += a[j][i];
        }
        c += (k==0);
    }
    int mn = min(r, c);
    cout << ((mn & 1) ? "Ashish" : "Vivek");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
