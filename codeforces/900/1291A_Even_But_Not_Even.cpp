#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x;
    string s;
    cin >> n >> s;
    string t = "";
    for(int i = 0 ; i < n ; i++){
        x = s[i] - 48;
        if(x & 1) t += s[i];
        if(t.size() == 2) break;
    }
    cout << (t.size() == 2 ? t : "-1");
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
