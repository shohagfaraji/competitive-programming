#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, c = 0;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j <= i ; j++){
            c++;
            if(c == k){
                cout << v[j] << '\n';
                return;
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
