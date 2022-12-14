#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, k, c = 0;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    if(!(--k)) return (n - 1) / 2;
    for(int i = 1 ; i < n - 1 ; i++){
        if(v[i] > v[i-1] + v[i+1]) c++;
    }
    return c;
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
