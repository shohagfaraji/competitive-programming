#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, b;
    string s;
    cin >> n >> a >> b >> s;
    string t = "";
    t = s[0];
    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i-1]) continue;
        else t += s[i];
    }
    int x = t.size();
    cout << a * n + max(b * n, (x / 2 + 1) * b) << '\n';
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
