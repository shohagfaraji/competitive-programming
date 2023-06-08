#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(!i || x != v.back()){
            v.push_back(x);
        }
    }
    if(v.size() == 1){
        cout << "YES" << '\n';
        return;
    }
    bool ck = 0, ck1 = 0;
    for(int i = 1 ; i < v.size() ; i++){
        if(v[i-1] < v[i]) ck = 1;
        if(ck){
            if(v[i-1] > v[i]){
                ck1 = 1;
                break;
            }
        }
    }
    cout << (!ck1 ? "YES" : "NO") << '\n';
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
