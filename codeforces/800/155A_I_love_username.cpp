#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    int lw = v[0], hi = v[0], md = v[0];
    for(int i = 0 ; i < n ; i++){
        if(v[i] < lw && v[i] < md){
            c++;
            lw = v[i];
        }
        else if(v[i] > hi && v[i] > md){
            c++;
            hi = v[i];
        }
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
