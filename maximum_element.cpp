#include <iostream>
#include <algorithm>
#include <stack>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    stack<int> mainst;
    stack<int> maxst;

    while (n--)
    {
        int type;
        cin >> type;
        if (type == 1)
        {
            int x;
            cin >> x;
            mainst.push(x);
            if (maxst.empty() || x >= maxst.top())
            {
                maxst.push(x);
            }
        }
            else if (type == 2)
            {
                if (!mainst.empty())
                {
                    if (mainst.top() == maxst.top())
                    {
                         maxst.pop();
                    }
                    mainst.pop();
                }
            }
            else if (type == 3)
            {
                if (!maxst.empty())
                {
                    cout << maxst.top() << endl;
                }
            }
        }
        return 0;
    }