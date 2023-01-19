#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a = 0, c = 0;
    cin >> n;
    while(!(n % 2)){
        n /= 2;
        c++;
    }
    while(!(n % 3)){
        n /= 3;
        a++;
    }
    if(n == 1 && c <= a){
        cout << 2 * a - c << '\n';
    }
    else cout << -1 << '\n';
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
