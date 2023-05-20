#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    int l[n], r[n], c = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'Q') c++;
        l[i] = c;
    }
    for(int i = n - 1, c = 0 ; i >= 0 ; i--){
        if(s[i] == 'Q') c++;
        r[i] = c;
    }
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'A'){
            ans += (l[i] * r[i]);
        }
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
