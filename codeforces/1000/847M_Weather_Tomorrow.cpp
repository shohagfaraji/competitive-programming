#include<bits/stdc++.h>
using namespace std;

int solve(){
    int n, m;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    m = v[1] - v[0];
    int c = 0;
    for(int i = 1 ; i < n ; i++){
        if(v[i] - v[i-1] == m) c++;
    }
    return c == n - 1 ? v[n - 1] + m : v[n - 1];
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << solve() << '\n';

    return 0;
}
