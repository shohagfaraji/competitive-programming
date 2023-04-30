#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> v[i];
    int depth = -1, c, s;
    for(int i = 1 ; i <= n ; i++){
        c = 1, s = v[i];
        while(s != -1){
            c++;
            s = v[s];
        }
        depth = max(depth, c);
    }
    depth = max(depth, c);
    cout << depth << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}