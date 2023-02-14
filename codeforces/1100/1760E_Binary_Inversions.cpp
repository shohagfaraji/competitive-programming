#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll inversions(vector<int> &a){
    ll c = 0, z = 0;
    for(int i = a.size() - 1 ; i >= 0 ; i--){
        if(a[i] == 0) z++;
        else c += z;
    }
    return c;
}
void Solve(){
    int n, x = -1, y = -1;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i]) x = i;
        else if(y == -1) y = i;
    }
    ll c = inversions(v);
    if(x > -1){
        --v[x];
        c = max(c, inversions(v));
        v[x] += 1;
    }
    if(y > -1){
        ++v[y];
        c = max(c, inversions(v));
        v[y] -= 1;
    }
    cout << c << '\n';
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
