#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        set<int> a;
        for(int i=0;i<n;i++)
        {
            int x;
            cin >> x;
            a.insert(x);
        }

        int sum = 0;
        sum = *a.rbegin() + *++a.rbegin();

        cout << sum << "\n";

    }

    return 0;
}