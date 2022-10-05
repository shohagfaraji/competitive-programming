#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, c = 1;
    cin >> n;

    vector<string> v;

    string s, t;

    for(int i = 0 ; i < n ; i++){
        cin >> s >> t;
        v.push_back(s + " " + t);
    }

    sort(v.begin(), v.end());

    for(int i = 1 ; i < n ; i++){
        if(v[i] != v[i-1]) c++;
    }

    return c;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
