#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v;
    for(int i = 0, j = n * n ; i <= j ; i++, j--){
        if(i == j){
            v.pb(i);
            break;
        }
        if(!i) v.pb(j - i);
        if(i){
            v.pb(i);
            v.pb(j);
        }
    }
    for(int i = 0, j = 0 ; i < n ; i++){
        vector<int> x;
        for(int k = 0 ; k < n ; k++){
            x.pb(v[j++]);
        }
        if(i & 1) reverse(full(x));
        for(auto c : x) cout << c << ' ';
        cout << '\n';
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
