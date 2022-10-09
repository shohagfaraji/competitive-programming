#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;

    vector<int> v(n), vv;

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    int j = 0;
    for(int i = 0 ; i < n-1 ; i++){
        if(v[i+1] == 1) vv.push_back(v[i]);
    }

    vv.push_back(v[n-1]);

    int s = vv.size();

    cout << s << '\n';

    for(auto i : vv) cout << i << " ";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
