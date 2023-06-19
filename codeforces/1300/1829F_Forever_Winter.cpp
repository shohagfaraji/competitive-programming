#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    map<int,int> mp;
    for(int i = 0 ; i < m ; i++){
        int u, v;
        cin >> u >> v;
        mp[u]++;
        mp[v]++;
    }
    map<int,int> mp1;
    map<int,int>::iterator i;
    for(i = mp.begin(); i != mp.end() ; i++){
        mp1[i->second]++;
    }
    vector<int> v;
    for(i = mp1.begin(); i != mp1.end() ; i++){
        v.push_back(i->second);
    }
    sort(full(v));
    if(v.size() == 3){
        cout << v[1] << ' ' << v[2] / v[1] << '\n';
    }
    else cout << v[0] - 1 << ' ' << v[1] / (v[0] - 1) << '\n';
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
