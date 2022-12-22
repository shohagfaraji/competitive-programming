#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = 0;
    for(int i = 0 ; i < n ; i++){
        while(i < n - 1 && s[i] == s[i+1]) i++;
        c++;
    }
    if(c == 1) cout << -1 << '\n';
    else{
        sort(full(s));
        cout << s << '\n';
    }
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
