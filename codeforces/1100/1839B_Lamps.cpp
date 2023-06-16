#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v[n+1];
    for(int i = 0 ; i < n ; i++){
        int a, b; cin >> a >> b;
        v[a].push_back(-b);
    }
    for(int i = 1 ; i <= n ; i++){
        sort(v[i].begin(), v[i].end());
    }
    ll s = 0;
    int i, j, c;
    for(i = 1 ; i <= n ; i++){
        for(j = c = 0 ; j < v[i].size() ; j++){
            if(c == i) break;
            s += v[i][j];
            c++;
        }
    }
    cout << -s << '\n';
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
