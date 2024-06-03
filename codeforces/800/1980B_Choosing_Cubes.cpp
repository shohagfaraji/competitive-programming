#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, f, k;
    cin >> n >> f >> k;
    vector<int> a(n);
    int vl = -1, vc = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
    }
    vl = a[f-1];
    for(int i = 0 ; i < n ; i++){
        vc += (a[i] == vl);
    }
    int c = 0;
    sort(full(a), greater<int>());
    for(int i = 0 ; i < k ; i++){
        if(a[i] == vl){
            c++;
        }
    }
    if(c == vc) cout << "YES";
    else if(c) cout << "MAYBE";
    else cout << "NO";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
