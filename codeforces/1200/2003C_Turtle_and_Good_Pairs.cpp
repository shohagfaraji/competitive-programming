#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> a(26, 0);
    int c = 0;
    for(int i = 0 ; i < n ; i++){
        a[s[i]-'a']++;
        c = max(c, a[s[i]-'a']);
    }
    int i = 1;
    while(c--){
        for(int i = 0 ; i < 26 ; i++) {
            if(a[i] > 0){
                a[i]--;
                cout << char('a'+i);
            }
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
        cout << '\n';
    }

    return 0;
}
