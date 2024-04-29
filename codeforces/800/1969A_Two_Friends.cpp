#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    for(int i = 0 ; i < n ; i++){
        if(i+1 == a[a[i]-1]){
            cout << '2';
            return;
        }
    }
    cout << 3;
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
