#include <bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;

    vector<int> v;

    for(int i = 0 ; i < n ; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }

    sort(full(v));

    for(int i = 0 ; i < n ; i++){
        while(i < n-1 && v[i] == v[i+1]) i++;
        c++;
    }

    cout << c << '\n';
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
