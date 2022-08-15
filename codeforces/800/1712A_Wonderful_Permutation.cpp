#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, c = 0;
    cin >> n >> k;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] > k && i < k) c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
