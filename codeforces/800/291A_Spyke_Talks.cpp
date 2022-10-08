#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, c = 0;
    cin >> n;
    
    map<int,int> m;
    
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(x != 0) m[x]++;
    }
    
    bool ck = false;
    
    for(auto i : m){
        if(i.second == 2) c++;
        else if(i.second > 2){
            cout << -1 << '\n';
            ck = true;
            break;
        }
    }
    if(!ck) cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}