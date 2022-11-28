#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = count(full(s), 'B');
    if(n == 1 || s[n-1] != 'B' || c > n - c) return 0;
    int a = 0, f = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'A') a++;
        else --a;
        if(a < 0) return 0;
    }
    return 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve() ? Y : N;

    return 0;
}
