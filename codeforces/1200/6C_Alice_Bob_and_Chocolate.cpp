#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n; cin >> n;
    vector<int> v(n);
    for(int &i : v) cin >> i;
    int a, b, l, r, sa, sb;
    a = b = sa = sb = 0;
    l = 0, r = n - 1;
    while(l <= r){
        if(sa <= sb){
            sa += v[l++];
            a++;
        } else {
            sb += v[r--];
            b++;
        }
    }
    cout << a << ' ' << b << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
