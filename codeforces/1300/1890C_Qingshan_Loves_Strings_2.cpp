#include<bits/stdc++.h>
#define pb push_back
#define pf push_front
using namespace std;

struct node{
    int o, l = 0;
};

node cnt(string &s, int n){
    node x;
    for(int i = 0 ; i < n ; i++){
        x.l += s[i] == '1';
    }
    x.o = n - x.l;
    return x;
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    node x = cnt(s, n);
    if(x.o == x.l){
        vector<int> a;
        deque<char> q;
        for(char i : s)
            q.pb(i);
        int i = 0;
        while(!q.empty()){
            if(q.front() == q.back()){
                if(q.front() == '0'){
                    a.pb(n-i);
                    q.pb('0');
                    q.pb('1');
                } else {
                    a.pb(i);
                    q.pf('1');
                    q.pf('0');
                }
                n += 2;
            }
            while(!q.empty() && q.front() != q.back()){
                q.pop_front();
                q.pop_back();
                i++;
            }
        }
        cout << a.size() << '\n';
        for(int i : a)
            cout << i << ' ';
    } else cout << -1;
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
