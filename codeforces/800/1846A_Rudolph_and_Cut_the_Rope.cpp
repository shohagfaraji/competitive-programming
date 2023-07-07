#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<pair<int,int>> a;
    for(int i = 0 ; i < n ; i++){
        int x, y;
        cin >> x >> y;
        a.push_back({x,y});
    }
    sort(full(a));
    for(int i = 0 ; i < n ; i++){
        if(a[i].first - a[i].second > 0) c++;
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
