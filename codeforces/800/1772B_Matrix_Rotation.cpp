#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    bool ck = 0;
    if(a < b && c < d && a < c && b < d) ck = 1;
    else if(d < c && b < a && d < b && c < a) ck = 1;
    else if(c < a && d < b && c < d && a < b) ck = 1;
    else if(b < a && d < c && a < c && b < d) ck = 1;
    return ck;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
