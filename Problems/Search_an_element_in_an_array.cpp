#include <bits/stdc++.h>
using namespace std;
string solve(int N, int X, const vector<int>& A) {
    
    bool flag = false;
    
    for(int i=0; i<N; i++ )
    {
        if(A[i] == X)
        {
            flag = true;
            break;
        }
            
    }
    
    
    if(flag == true)
        return "YES\n";
    else 
        return "NO";
    
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, X;
    cin >> N >> X;
    vector<int> A(N);
    
    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    cout << solve(N, X, A);
    
    return 0;
}