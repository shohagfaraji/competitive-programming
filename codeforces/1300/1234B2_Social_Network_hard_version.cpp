#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    deque<int> dis;
    unordered_map<int,int> mp;
    for(int i = 0 ; i < n ; i++) {
        int id;
        cin >> id;
        mp[id]++;
        if(mp[id] == 1) dis.push_back(id);
        if(dis.size() > k) {
            int rmv = dis.front();
            dis.pop_front();
            mp[rmv] = 0;
        }
    }
    cout << dis.size() << '\n';
    while(!dis.empty()) {
        cout << dis.back() << ' ';
        dis.pop_back();
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
