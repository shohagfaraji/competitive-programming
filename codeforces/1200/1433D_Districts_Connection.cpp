#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(n);
    set<int> s;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s.insert(v[i]);
    }
    if(s.size() == 1) N;
    else{
        Y;
        for(int i = 1 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(v[i] != v[j]){
                    cout << i + 1 << ' ' << j + 1 << '\n';
                    break;
                }
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
