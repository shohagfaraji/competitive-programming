#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k, x;
    cin >> n >> k;
    set<int> s;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[i] = x;
        s.insert(x);
    }
    if(is_sorted(full(a))){
        cout << "YES";
        return;
    }
    cout << ((s.size() == 1 || k != 1) ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
