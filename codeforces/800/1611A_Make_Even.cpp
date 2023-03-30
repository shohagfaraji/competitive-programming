#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int c = 0;
    for(int i = 0 ; i < s.size() ; i++){
        int t = s[i] - 48;
        if(t & 1) c++;
    }
    if(c == s.size()){
        cout << -1 << '\n';
        return;
    }
    int n = s[0] - 48, m;
    m = s[s.size() - 1] - 48;
    if(!(m & 1)) cout << 0 << '\n';
    else if(!(n & 1)) cout << 1 << '\n';
    else cout << 2 << '\n';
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
