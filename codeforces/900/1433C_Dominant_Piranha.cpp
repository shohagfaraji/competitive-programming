#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, x = -1, mx = -1;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(mx < v[i]) mx = v[i];
    }
    for(int i = 0 ; i < n ; i++){
        if(v[i] != mx) continue;
        if((i > 0 && v[i-1] != mx) || (i < n - 1 && v[i+1] != mx)) x = i + 1;
    }
    return x;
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
