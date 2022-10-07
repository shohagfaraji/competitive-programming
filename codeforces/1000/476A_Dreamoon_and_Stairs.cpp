#include<bits/stdc++.h>
#define pb push_back
using namespace std;

int Solve(){
    int n, m;
    cin >> n >> m;

    if(n < m) return -1;
    else{
        vector<int> v;

        for(int i = 1 ; i <= n ; i++){
            if(!(i % m)){
                v.pb(i);
            }
        }
        
        int p = v.size(), q, r;

        for(int i = 0 ; i < p ; i++){
            if(v[i] * 2 == n) return v[i];
            else if(v[i] * 2 > n){
                return v[i];
            }
        }
    }
    return -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
