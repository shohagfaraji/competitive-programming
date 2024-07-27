#include<bits/stdc++.h>
using namespace std;

void preSum(vector<vector<int>>&A, vector<vector<int>>&B, int i, int n){
    for(int j = 1 ; j < 27 ; j++){
        A[j][i] += A[j][i-1];
        B[j][i] += B[j][i-1];
    }
}

void Solve(){
    int n, q;
    string a, b;
    cin >> n >> q >> a >> b;
    vector<vector<int>> A(27, vector<int>(n+1, 0));
    vector<vector<int>> B(27, vector<int>(n+1, 0));
    for(int i = 0 ; i < n ; i++){
        if(i) preSum(A, B, i+1, n);
        A[a[i]-'`'][i+1]++;
        B[b[i]-'`'][i+1]++;
    }
    int l, r, c, x;
    while(q--){
        cin >> l >> r;
        c = 0;
        for(int j = 1 ; j < 27 ; j++){
            x = A[j][r]-A[j][l-1];
            c += abs(x - (B[j][r]-B[j][l-1]));
        }
        cout << (c>>1) << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
