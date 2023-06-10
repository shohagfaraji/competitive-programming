#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for(int i = 1 ; i <= n ; i++){
        cin >> v[i];
    }
    int l = -1, r = -1;
    for(int i = 1 ; i <= n ; i++){
        if(v[i] < v[i - 1]){
            l = i - 1;
            break;
        }
    }
    for(int i = n ; i ; i--){
        if(v[i] < v[i - 1]){
            r = i;
            break;
        }
    }
    if(l < 0 && r < 0){
        cout << "yes" << '\n';
        cout << (12 % n) + 1 << ' ' << (12 % n) + 1 << '\n';
    } else {
        reverse(v.begin() + l, v.begin() + r + 1);
        if(is_sorted(full(v))){
            cout << "yes" << '\n';
            cout << l << ' ' << r << '\n';
        } else {
            cout << "no" << '\n';
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
