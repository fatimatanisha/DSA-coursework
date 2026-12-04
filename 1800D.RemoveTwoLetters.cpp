#include <iostream>
using namespace std;
void solve()
{
    int n;
    string s;
    cin >> n >> s;
    int ans = n - 1;
    for (int i = 0; i + 2 < n; i++)
    {
        if (s[i] == s[i + 2])
        {
            ans--;
        }
    }
    cout << ans << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}