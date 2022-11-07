#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll Solve(){
    ll n, a, b, x = 1;
    string s;
    cin >> n >> s;

    a = count(full(s), '1');
    b = a * (n - a);

    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i-1]) x++;
        else{
            b = max(b, x * x);
            x = 1;
        }
    }

    return max(b, x * x);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
