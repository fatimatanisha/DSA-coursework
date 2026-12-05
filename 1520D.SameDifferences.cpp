#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    unordered_map<long long, long long> freq;
    long long ans = 0;
    for (int i = 0; i < n; i++)
    {
        long long diff = a[i] - i;
        ans += freq[diff];
        freq[diff]++;
    }
    cout << ans << '\n';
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
