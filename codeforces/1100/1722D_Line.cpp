#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    ll S = 0;
    for(int i = 0 ; i < n ; i++){
        S += (s[i] == 'R') ? n - (i + 1) : i;
    }
    int k = n;
    for(int i = 0 ; i < n / 2 ; i++){
        if(s[i] == 'L'){
            S -= i;
            S += n - (i + 1);
            cout << S << ' ';
            k--;
        }
        if(s[n - i - 1] == 'R'){
            S += n - (i + 1);
            S -= i;
            cout << S << ' ';
            k--;
        }
    }
    while(k--) cout << S << ' ';
    cout << '\n';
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

