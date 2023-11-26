#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool ck(int x, int y){
    return (x % 2 == y % 2);
}

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;
    cout << ck(b, c) << ' ' << ck(a, c) << ' ' << ck(a, b);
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
