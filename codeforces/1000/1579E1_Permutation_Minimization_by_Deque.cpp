#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    deque<int> dq;
    for(int i = 0 ; i < n ; i++){
        int x;
        cin >> x;
        if(dq.front() < x) dq.push_back(x);
        else dq.push_front(x);
    }
    for(int i : dq)
        cout << i << ' ';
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
