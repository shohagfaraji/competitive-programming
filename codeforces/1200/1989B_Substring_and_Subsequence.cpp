#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string a, b;
    cin >> a >> b;
    int n = a.size();
    int m = b.size();
    int ans = n+m, mxSeq, j;
    for(int i = 0 ; i < m ; i++){
        mxSeq = 0, j = i;
        for(char c : a){
            if(j < m && c == b[j]){
                mxSeq++, j++;
            }
        }
        ans = min(ans, n + m - mxSeq);
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
