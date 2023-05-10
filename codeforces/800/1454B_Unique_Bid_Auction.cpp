#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    map<int,int> m;
    for(auto &i : v){
        cin >> i;
        m[i]++;
    }
    map<int,int>::iterator i;
    int ck = 0, Min = 2;
    for(i = m.begin() ; i != m.end() ; i++){
        if(Min > i->second){
            Min = i->second;
            ck = i->first;
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(v[i] == ck){
            ck = i + 1;
            break;
        }
    }
    cout << (ck ? ck : -1) << '\n';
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
