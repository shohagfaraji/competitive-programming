#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, s = 1500;
    cin >> n >> m;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
    }
    cout << (s == m ? "Correct" : "Bug") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
