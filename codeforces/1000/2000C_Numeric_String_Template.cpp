#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int m, f;
    cin >> m;
    string s;
    while(m--){
        cin >> s;
        if(s.size()==n){
            f = 1;
            map<char,int> m1;
            map<int,char> m2;
            for(int j = 0 ; j < n ; j++){
                if(m1.find(s[j])==m1.end()){
                    m1[s[j]] = a[j];
                }
                if(m2.find(a[j])==m2.end()){
                    m2[a[j]] = s[j];
                }
                if(m1[s[j]]!=a[j] || m2[a[j]]!=s[j]){
                    cout << "NO\n";
                    f = 0;
                    break;
                }
            }
            if(f) cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
