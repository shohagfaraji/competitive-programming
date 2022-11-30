#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, mx = -1, mxp, lw = INT_MAX, lwp;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] > mx){
            mx = v[i];
            mxp = i;
        }
        if(v[i] <= lw){
            lw = v[i];
            lwp = i;
        }
    }
    if(mx == v[0] && lw == v[n-1]) cout << 0 << '\n';
    else if(mxp < lwp) cout << mxp + (n - lwp - 1) << '\n';
    else cout << (mxp - lwp) + (mxp - lwp - 1) + lwp + (n - mxp - 1) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
