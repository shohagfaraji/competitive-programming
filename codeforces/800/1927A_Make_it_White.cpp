#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int l = -1, r = -1;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'B' && l < 0) l = i;
        if(s[i] == 'B') r = i;
    }
    cout << r - l + 1;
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
