#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    return 0;
}     int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int mx = 0;
        for(int i=0; i<n; i++)
        {
            cin >> a[i];
            mx = max(mx, a[i]);
        }

        cout << mx << endl;
    }