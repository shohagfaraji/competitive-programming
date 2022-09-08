#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool bysec(const pair<int,int> &x, const pair<int,int> &y){
    return (x.second < y.second);
}

void Solve(){
    int n, m, c = 0;
    cin >> n;

    vector<pair<int,int>> v;

    for(int i = 0 ; i < n ; i++){
        cin >> m;
        v.push_back(make_pair(i+1, m));
    }

    sort(v.begin(), v.end(), bysec);

    cout << v[n-1].first << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
