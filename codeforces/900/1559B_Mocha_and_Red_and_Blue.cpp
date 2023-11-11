#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int c = 0;
    for(int i = 0 ; i < n ; i++)
        if(s[i] != '?') c++;
    if(!c) s[0] = 'R';
    for(int i = 1 ; i < n ; i++){
        if(s[i] == '?' && s[i-1] != '?')
            s[i] = s[i-1]^('R'^'B');
    }
    for(int i = n - 2 ; i >= 0 ; i--){
        if(s[i] == '?' && s[i+1] != '?')
            s[i] = s[i+1]^('R'^'B');
    }
    cout << s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
