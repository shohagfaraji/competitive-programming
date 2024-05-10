#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    vector<int> a(2), b(2);
    cin >> a[0] >> a[1] >> b[0] >> b[1];
    sort(full(a));
    sort(full(b));
    if(a[0] < b[0] && b[1] < a[1]){
        a[0] += 12;
    } else if(b[0] < a[0] && a[1] < b[1]){
        b[0] += 12;
    }
    bool ck = false;
    if(a[0] < b[0] && b[0] < a[1]) ck = true;
    else if(a[0] < b[1] && b[1] < a[1]) ck = true;
    else if(b[0] < a[0] && a[0] < b[0]) ck = true;
    else if(b[0] < a[1] && a[1] < b[1]) ck = true;
    cout << (ck ? "YES" : "NO");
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
