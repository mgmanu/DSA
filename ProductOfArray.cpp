#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n), ans(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    int prefix = 1;

    for (int i = 0; i < n; i++)
    {
        ans[i] = prefix;
        prefix *= nums[i];
    }

    int suffix = 1;

    for (int i = n - 1; i >= 0; i--)
    {
        ans[i] *= suffix;
        suffix *= nums[i];
    }

    for (int i = 0; i < n; i++)
        cout << ans[i] << " ";

    return 0;
}