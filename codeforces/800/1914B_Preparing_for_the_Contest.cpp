#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    int x = n - k;
    vector<bool> a(51);
    for(int i = x ; i <= n ; i++){
        cout << i << ' ';
        a[i] = true;
    }
    for(int i = n ; i ; i--){
        if(a[i]) continue;
        cout << i << ' ';
    }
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
