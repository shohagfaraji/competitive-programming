#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

int sum(int n){
    int s = 0;
    while(n){
        s += n % 10;
        n /= 10;
    }
    return s;
}

void Solve(){
    int n, k;
    cin >> n >> k;
    while(sum(n) % k) n++;
    cout << n;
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
