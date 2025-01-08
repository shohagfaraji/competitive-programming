#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

string S = "CDHS";

void prnt(vector<int> &T, vector<int> &x, int i, int tsIdx){
    int xs = x.size();
    for(int j = 1 ; j < xs ; j+=2){
        cout << x[j-1] << S[i] << " ";
        cout << x[j] << S[i] << '\n';
    }
    if(xs & 1){
        cout << x[xs-1] << S[i] <<" ";
        cout << T[0] << S[tsIdx] << '\n';
        T.erase(T.begin());
    }
}

void Solve(){
    int n;
    char ts;
    cin >> n >> ts;
    string t;
    vector<int> A[4], T;
    for(int i = 0 ; i < (n<<1) ; i++){
        cin >> t;
        if(t[1] == 'C'){
            A[0].emplace_back(int(t[0]-'0'));
        } else if(t[1] == 'D'){
            A[1].emplace_back(int(t[0]-'0'));
        } else if(t[1] == 'H'){
            A[2].emplace_back(int(t[0]-'0'));
        } else {
            A[3].emplace_back(int(t[0]-'0'));
        }
    }
    int tsIdx = (ts == S[0] ? 0 :
                    (ts == S[1] ? 1 :
                        (ts == S[2] ? 2 : 3)
                    )
                );
    int tsSz = A[tsIdx].size();
    for(int i = 0 ; i < 4 ; i++){
        sort(full(A[i]));
        if(i == tsIdx) continue;
        tsSz -= int(A[i].size() & 1);
    }
    if(tsSz >= 0){
        for(int i = 0 ; i < 4 ; i++){
            if(i == tsIdx) continue;
            prnt(A[tsIdx], A[i], i, tsIdx);
        }
        prnt(A[tsIdx], A[tsIdx], tsIdx, tsIdx);
    } else {
        cout << "IMPOSSIBLE\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
