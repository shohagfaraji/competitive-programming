#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = 0;
    if(n == 1){
        if(s[0] == '^') cout << 1 << '\n';
        else cout << 2 << '\n';
        return;
    }
    if(s[0] != '^') c++;
    if(s[n-1] != '^') c++;
    for(int i = 1 ; i < n ; i++){
        if(s[i] != '^' && s[i-1] == '_') c++;
    }
    cout << c << '\n';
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
