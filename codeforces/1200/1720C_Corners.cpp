#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

vector<pair<int,int>> d{
    {-1, 0}, {1, 0},
    {0, -1}, {1, 0},
    {-1, -1}, {-1, 1},
    {1, -1}, {1, 1}
};

bool valid(int i, int j, int n, int m){
    return (i<n && i>=0 && j<m && j>=0);
}

bool ck(string s[], int n, int m){
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            for(pair<int,int> k : d){
                if(valid(k.ff+i, k.ss+j, n, m)){
                    if(s[i][j] == '0' && s[k.ff+i][k.ss+j] == '0')
                        return true;
                }
            }
        }
    }
    return false;
}

void Solve(){
    int n, m;
    cin >> n >> m;
    string s[n];
    int ans = 0;
    for(string &i : s){
        cin >> i;
        ans += count(full(i), '1');
    }
    if(ck(s, n, m)) cout << ans;
    else if(ans == n * m) cout << ans - 2;
    else cout << --ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
