#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, min = INT_MAX;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    for(int i = 0 ; i < n ; i++){
        if(abs(v[i] - v[i-1]) < min) min = abs(v[i] - v[i-1]);
    }
    return min;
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
