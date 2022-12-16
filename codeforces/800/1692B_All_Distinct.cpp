#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    for(int i = 0 ; i < n ; i++){
        c++;
        while(i < n - 1 && v[i] == v[i+1]) i++;
    }
    return !((n - c) % 2) ? c : --c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        cout << Solve() << '\n';
    }

    return 0;
}
