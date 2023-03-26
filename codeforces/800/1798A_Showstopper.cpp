#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k, c = 0;
    cin >> n;
    int mxa = -1, mxb = -1;
    vector<int> a(n), b(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
    }
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
    }
    for(int i = 0 ; i < n ; i++){
        if(a[i] > b[i]) swap(a[i], b[i]);
    }
    for(int i = 0 ; i < n ; i++){
        if(mxa < a[i]) mxa = a[i];
        if(mxb < b[i]) mxb = b[i];
    }
    (mxa == a[n - 1] && mxb == b[n - 1]) ? Y : N;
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
