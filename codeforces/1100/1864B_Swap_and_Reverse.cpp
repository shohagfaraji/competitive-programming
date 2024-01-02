#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    if(k & 1){
        string a, b;
        a = b = "";
        for(int i = 0 ; i < n ; i++){
            if(!(i & 1)) a.pb(s[i]);
            else b.pb(s[i]);
        }
        sort(full(a));
        sort(full(b));
        int i, j = 0;
        for(i = 0 ; i < n ; i++, j++){
            if(i < a.size()) cout << a[i];
            if(j < b.size()) cout << b[j];
        }
    } else {
        sort(full(s));
        cout << s;
    }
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
