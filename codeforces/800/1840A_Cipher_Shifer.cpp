#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s, t = "";
    cin >> n >> s;
    char c = s[0];
    for(int i = 1 ; i < n ; i++){
        if(c != s[i]) continue;
        t.push_back(s[i]);
        c = s[i + 1];
        i++;
    }
    cout << t << '\n';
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
