#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n;
    string s = "";
    function<bool(const string t)>query=[&](const string t)->bool{
        cout << "? " << t << endl;
        int x;
        cin >> x;
        return x;
    };
    while(s.size() < n) {
        x = query("0" + s);
        if(x == 1){
            s = "0" + s;
            continue;
        }
        x = query("1" + s);
        if(x == 1){
            s = "1" + s;
            continue;
        }
        break;
    }
    while(s.size() < n) {
        x = query(s + "0");
        if(x == 1){
            s = s + "0";
            continue;
        } else {
            s = s + "1";
            continue;
        }
        break;
    }
    cout << "! " << s;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << endl;
    }

    return 0;
}
