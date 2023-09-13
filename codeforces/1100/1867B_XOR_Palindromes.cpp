#include<bits/stdc++.h>
using namespace std;

int isPal(string s, int n){
    int c = 0;
    for(int i = 0 ; i < (n >> 1) ; i++){
        c += s[i] != s[n-i-1];
    }
    return c;
}

void Solve(){
    int n, p, q;
    string s, t;
    cin >> n >> s;
    t = string(n + 1, '0');
    p = isPal(s, n);
    for(int i = p ; i <= n - p ; i++){
        t[i]++;
        if((n & 1) ^ 1) i++;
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
