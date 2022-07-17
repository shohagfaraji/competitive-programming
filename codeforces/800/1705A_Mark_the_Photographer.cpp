#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, m, c = 0, p, q;
    cin >> n >> m;
    p = 2 * n;
    vector<int> v;
    for(int i = 0 ; i < p ; i++){
        cin >> q;
        v.push_back(q);
    }
    sort(v.begin(), v.end());
    
    for(int i = 0 ; i < n ; i++){
        if(v[n+i] - v[i] >= m) c++;
    }
    if(c == n) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}