#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> fr(n);
    multiset<int> bk;
    int fs = n, fe = n;
    for(int i = n-1 ; i >= 0 ; i--){
        if(fs >= fe || a[i] <= fr[fs]){
            fr[--fs] = a[i];
        } else {
            bk.insert(a[i]+1);
        }
        while(fs < fe && !bk.empty() && fr[fe-1] > *bk.begin()){
            bk.insert(fr[--fe]+1);
        }
    }
    vector<int> ans;
    for(int i = fs ; i < fe ; i++) ans.push_back(fr[i]);
    for(auto &i : bk) ans.push_back(i);
    for(int &i : ans) cout << i << ' ';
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
