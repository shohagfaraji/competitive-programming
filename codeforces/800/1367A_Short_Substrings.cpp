#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    string s;
    cin >> s;

    n = s.size();

    vector<char> v;
    v.push_back(s[0]);

    for(int i = 1 ; i < n ; i += 2){
        v.push_back(s[i]);
        c++;
    }

    for(int i = 0 ; i <= c ; i++) cout << v[i];
    
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
