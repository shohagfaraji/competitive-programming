#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int p, q;
    string s, t;
    cin >> s >> t;

    p = s.size();
    q = t.size();

    if(s[p-1] == 'S'){
        if(t[q-1] == 'S'){
            if(p > q) cout << '<' << '\n';
            else if(p < q) cout << '>' << '\n';
            else cout << '=' << '\n';
        }
        else cout << '<' << '\n';
    }
    else if(s[p-1] == 'M'){
        if(t[q-1] == 'S'){
            cout << '>' << '\n';
        }
        else if(t[q-1] == 'M'){
            if(p > q) cout << '>' << '\n';
            else if(p < q) cout << '<' << '\n';
            else cout << '=' << '\n';
        }
        else cout << '<' << '\n';
    }
    else{
        if(t[q-1] == 'S' || t[q-1] == 'M'){
            cout << '>' << '\n';
        }
        else{
            if(p > q) cout << '>' << '\n';
            else if(p < q) cout << '<' << '\n';
            else cout << '=' << '\n';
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
