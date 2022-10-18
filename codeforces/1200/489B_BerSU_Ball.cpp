#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, m;
    cin >> n;

    priority_queue<int> q1;
    for(int i = 0 ; i < n ;  i++){
        int x; cin >> x;
        q1.push(x);
    }

    cin >> m;
    priority_queue<int> q2;
    for(int i = 0 ; i < m ;  i++){
        int x; cin >> x;
        q2.push(x);
    }

    int c = 0;

    while(!q1.empty() && !q2.empty()){
        if(abs(q1.top() - q2.top()) == 1 || abs(q1.top() - q2.top()) == 0){
            c++;
            q1.pop();
            q2.pop();
        }
        else if(q1.top() > q2.top()) q1.pop();
        else q2.pop();
    }
    return c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
