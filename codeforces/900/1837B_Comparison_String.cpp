#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int mx = -1, c = 1;
    for(int i = 0 ; i < n ; i++){
        while(i < n && s[i] == s[i+1]){
            i++; c++;
        }
        mx = max(mx, c);
        c = 1;
    }
    cout << mx + 1 << '\n';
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
