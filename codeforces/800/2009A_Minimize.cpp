#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a, b;
    cin >> a >> b;
    int mn = INT_MAX;
    for(int c = a ; c <= b ; c++){
        int x = (c-a)+(b-c);
        mn = min(mn, x);
    }
    cout << mn;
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
