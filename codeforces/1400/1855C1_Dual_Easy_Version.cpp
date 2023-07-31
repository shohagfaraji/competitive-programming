#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n + 1);
    int mx = -21, mxi;
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
        if(a[i] > mx){
            mx = a[i];
            mxi = i;
        }
    }
    vector<pair<int,int>> vp;
    if(mx > 0){
        while(a[mxi] < 20){
            vp.pb({mxi, mxi});
            a[mxi] <<= 1;
        }
        while(a[1] < 20){
            vp.pb({1, mxi});
            a[1] += a[mxi];
        }
        for(int i = 2 ; i <= n ; i++){
            while(a[i] < a[i-1]){
                vp.pb({i, i-1});
                a[i] += a[i-1];
            }
        }

    } else {
        for(int i = n - 1 ; i ; i--){
            a[i] += a[i+1];
            vp.pb({i, i + 1});
        }
    }
    cout << vp.size() << '\n';
    for(pair<int,int> i : vp){
        cout << i.ff << ' ' << i.ss << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
