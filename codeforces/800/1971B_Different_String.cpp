#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    set<char> s;
    string t;
    cin >> t;
    for(auto i : t) {
        s.insert(i);
    }
    if(s.size() > 1){
        cout << "YES" << '\n';
        for(int i = 0 ; i < t.size() ; i++){
            for(int j = i + 1 ; j < t.size() ; j++){
                if(t[i] != t[j]){
                    swap(t[i], t[j]);
                    break;
                }
            }
        }
        cout << t;
    } else  cout << "NO";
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
