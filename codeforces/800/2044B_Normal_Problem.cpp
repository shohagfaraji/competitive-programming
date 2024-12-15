#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    for(int i = 0 ; i < n ; i++){
        s[i] = s[i] == 'p' ? 'q' : s[i] == 'q' ? 'p' : 'w';
    }
    reverse(full(s));
    cout << s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
