#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n;

    vector<string> v(n);
    
    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));
    
    s = v[n-1];
    int c = 0;
    
    for(int i = 0 ; i < n ; i++){
        if(v[i] != s) c++;
    }

    cout << (c < n-c ? s : v[0]) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}

