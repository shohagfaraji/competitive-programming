#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0, x;
    cin >> n;
    vector<int> a(101, 0);
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[x]++;
    }
    for(int i = 0 ; i < 101 ; i++){
        c += (a[i] / 3);
    }
    cout << c;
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
