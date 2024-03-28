#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    string h, m, ttl;
    h = m = ttl = "";
    h.push_back(s[0]);
    h.push_back(s[1]);
    m.push_back(s[3]);
    m.push_back(s[4]);
    ttl.push_back(s[0]);
    ttl.push_back(s[1]);
    ttl.push_back(s[3]);
    ttl.push_back(s[4]);
    if(h == "00"){
        cout << "12:" << m << " AM";
    } else if(ttl > "1259"){
        int H = stoi(h);
        int M = stoi(m);
        int nH = H - 12;
        if(nH < 10) cout << 0;
        cout << nH << ":" << m << " PM";
    } else {
        cout << s;
        if(h < "12") cout << " AM";
        else cout << " PM";
    }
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
