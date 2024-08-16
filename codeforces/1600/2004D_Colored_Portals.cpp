#include<bits/stdc++.h>
using namespace std;

vector<string> c{
    "BG", "BR", "BY",
    "GR", "GY", "RY"
};

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<string> a(n);
    for(auto &i : a) cin >> i;
    unordered_map<string, int> mp;
    unordered_map<int,unordered_map<string,int>> l, r;
    for(int i = 0 ; i < n ; i++){
        mp[a[i]] = i;
        for(string &j : c){
            if(mp.find(j)!=mp.end()){
                l[i][j] = mp[j];
            } else {
                l[i][j] = -1;
            }
        }
    }
    mp.clear();
    for(int i = n-1 ; i >= 0 ; i--){
        mp[a[i]] = i;
        for(string &j : c){
            if(mp.find(j)!=mp.end()){
                r[i][j] = mp[j];
            } else {
                r[i][j] = -1;
            }
        }
    }
    int x, y;
    while(q--){
        cin >> x >> y;
        x--, y--;
        bool ck = (a[x][0]==a[y][0]);
        ck |= (a[x][0]==a[y][1]);
        ck |= (a[x][1]==a[y][0]);
        ck |= (a[x][1]==a[y][1]);
        if(!ck){
            vector<int> mid;
            for(string &j : c){
                if(j==a[x]||j==a[y]) continue;
                if(l[x][j]!=-1){
                    mid.push_back(l[x][j]);
                }
                if(r[x][j]!=-1){
                    mid.push_back(r[x][j]);
                }
                if(l[y][j]!=-1){
                    mid.push_back(l[y][j]);
                }
                if(r[y][j]!=-1){
                    mid.push_back(r[y][j]);
                }
            }
            int p, q, ans = (1<<31)-1;
            for(int &j : mid){
                p = abs(x-j);
                q = abs(y-j);
                ans = min(ans, p+q);
            }
            cout << (ans!=INT_MAX?ans:-1);
        } else {
            cout << abs(y-x);
        }
        cout << '\n';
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
