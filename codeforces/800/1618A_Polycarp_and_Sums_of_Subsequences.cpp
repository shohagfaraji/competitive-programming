#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    vector<int> v(7);
    for(int i = 0 ; i < 7 ; i++) cin >> v[i];

    if(v[0] + v[1] == v[2]) cout << v[3] << ' ' << v[0] << ' ' << v[1] << '\n';
    else cout << v[2] << ' ' << v[0] << ' ' << v[1] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
