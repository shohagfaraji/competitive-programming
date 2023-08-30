#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i].ff;
        a[i].ss = i + 1;
    }
    sort(full(a));
    for(int i = 1 ; i < n ; i++){
        if(a[i-1].ss > a[i].ss) c++;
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
