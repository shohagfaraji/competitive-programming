#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    int c = 0, j = v[0];
    for(int i = 0 ; i < n ; i++, j++){
        if(v[i] == j) continue;
        else
        while(v[i] != j){
            c++;
            j++;
        }
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    Solve();

    return 0;
}
