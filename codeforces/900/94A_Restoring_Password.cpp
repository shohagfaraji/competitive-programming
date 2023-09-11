#include<bits/stdc++.h>
#define pb push_back
using namespace std;

const int N = 80;
vector<string> a, b;

void divide(string s){
    string t = "";
    int j = 0;
    for(int i = 0 ; i < N ; i++){
        t += s[i]; j++;
        if(!(j % 10)){
            a.pb(t);
            j = 0; t = "";
        }
    }
}

void Solve(){
    string s;
    cin >> s;
    divide(s);
    int n = 10, m;
    while(n--){
        cin >> s;
        b.pb(s);
    }
    n = a.size(), m = b.size();
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(a[i] == b[j]){
                cout << j;
                break;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}
