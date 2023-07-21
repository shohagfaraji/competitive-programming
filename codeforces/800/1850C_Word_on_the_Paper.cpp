#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    vector<char> s;
    for(int i = 0 ; i < 8 ; i++){
        for(int j = 0 ; j < 8 ; j++){
            char c; cin >> c;
            if(c != '.'){
                s.push_back(c);
            }
        }
    }
    for(char c : s) cout << c;
    cout << '\n';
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
