#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool v(char c){
    return (c == 'a' || c == 'e');
}


void Solve(){
    int n;
    string s;
    cin >> n >> s;
    if(n <= 3){
        cout << s;
        return;
    }
    vector<int> a;
    vector<char> b;
    for(int i = 1 ; i < n ; i++)
        if(!v(s[i]) && !v(s[i-1]))
            a.pb(i-3);
    a.pb(n);
    int m, j = 0, i;
    m = a[0];
    for(i = 0 ; i < n - 1 ; i++){
            cout << s[i] << s[i+1];
        if(i == m){
            cout << s[i+2];
            i++;
            m = a[++j];
        }
        i++;
        if(i < n - 2) cout << '.';
    }
    for(; i < n ; i++) cout << s[i];
}

signed main(){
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
