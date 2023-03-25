#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void print(vector<int> &v){
    cout << v.size() << '\n';
    for(auto i : v){
        cout << i << ' ';
    }
    cout << '\n';
}

void Solve(){
    int n;
    string s, t;
    cin >> n >> s >> t;
    vector<int> v;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == t[i]) continue;
        int m = 131;
        for(int j = i + 1 ; j < n ; j++){
            if(s[j] == t[i]){
                m = j;
                break;
            }
        }
        if(m > n){
            cout << -1 << '\n';
            return;
        }
        for(int j = m - 1 ; j >= i ; j--){
            swap(s[j], s[j + 1]);
            v.pb(j + 1);
        }
    }
    print(v);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
