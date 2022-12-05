#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, k, s = 0;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    for(int i = 0 ; i < n ; i++) cin >> b[i];
    sort(full(a));
    sort(full(b), greater<int>());
    for(int i = 0 ; i < n ; i++){
        if(k && a[i] < b[i]){
            s += b[i];
            k--;
        }
        else s += a[i];
    }
    return s;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
