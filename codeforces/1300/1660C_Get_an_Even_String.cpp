#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n, ans;
    n = ans = s.size(); 
    for(int i = 0 ; i < n ; i++){
        bitset<32> b;
        while(i < n && !b[s[i]-'a']){
            b[s[i]-'a'] = 1, i++;
        }
        if(i < n) ans -= 2;
    }
    cout << ans << '\n';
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
