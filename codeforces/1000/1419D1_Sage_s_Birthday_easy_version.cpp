#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
const int N = 1e5+5;
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int &i : v) cin >> i;
    sort(full(v));
    int x = n / 2, y = 0;
    int a[n];
    for(int i = 0 ; i < n ; i++){
        if(i & 1){
            a[i] = v[y];
            y++;
        }
        else{
            a[i] = v[x];
            x++;
        }
    }
    for(int i = 1 ; i < n - 1 ; i++){
        if(a[i] < a[i-1] && a[i] < a[i+1]) c++;
    }
    cout << c << '\n';
    for(auto i : a) cout << i << ' ';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
