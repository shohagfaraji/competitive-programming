#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, c = 0;
    cin >> n >> k;
    priority_queue<int> pq;
    for(int i = 1 ; i <= n ; i++){
        int x; cin >> x;
        pq.push(-x-i);
    }
    while(k >= (-1 * pq.top())){
        if(pq.empty()) break;
        c++;
        k += pq.top();
        pq.pop();
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}