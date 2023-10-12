#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll a[3],k = 3;
    cin >> a[0] >> a[1] >> a[2];
    bool ck = true;
    sort(a, a + 3);
    for(int i = 1 ; i < 3 && k ; i++){
        while(a[0] < a[i] && k){
            a[i] -= a[0];
            k--;
        }
    }
    if(a[0] == a[1] && a[1] == a[2]) cout << "YES";
    else cout << "NO";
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
