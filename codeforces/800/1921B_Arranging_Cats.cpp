#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s, t;
    cin >> n >> s >> t;
    int a, b, c;
    a = b = 0;
    for(int i = 0 ; i < n ; i++){
        a += (s[i]=='0' && t[i]=='1');
        b += (s[i]=='1' && t[i]=='0');
    }
    c = abs(a - b);
    cout << min(a, b) + c;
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
