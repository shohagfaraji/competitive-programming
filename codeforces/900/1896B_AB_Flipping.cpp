#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int a, b;
    a = b = -1;
    for(int i = 0 ; i < n ; i++){
        if(a < 0 && s[i] == 'A') a = i;
        if(s[i] == 'B') b = i;
    }
    if(a >= 0 && b >= 0 && a < b) cout << b - a;
    else cout << 0;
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
