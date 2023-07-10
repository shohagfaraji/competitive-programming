#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(full(a), [](int x, int y){
        return x % 2 < y % 2;
    });
    for(int i = 0 ; i < n ; ++i){
        for(int j = i + 1 ; j < n ; j++){
            if(__gcd(a[i], 2 * a[j]) > 1) c++;
        }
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
