#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, odd = 0;
    cin >> n;

    map<int,int> mp;

    for(int i = 1 ; i <= n ; i++){
        cin >> m;
        mp[i] = m;
        if(mp.at(i) % 2) odd++;
    }

    if(odd > 1){
        for(int j = 1 ; j <= n ; j++){
            if(!(mp.at(j) % 2)){
                cout << j << '\n';
                break;
            }
        }
    }
    else{
        for(int j = 1 ; j <= n ; j++){
            if(mp.at(j) % 2){
                cout << j << '\n';
                break;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
