
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    int n, k;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter target sum: ";
    cin >> k;

    unordered_map<int, int> mp;

    int currentSum = 0;
    int count = 0;

    // Empty prefix has sum 0
    mp[0] = 1;

    for(int i = 0; i < n; i++)
    {
        currentSum = currentSum + arr[i];

        int required = currentSum - k;

        if(mp.find(required) != mp.end())
        {
            count = count + mp[required];
        }

        mp[currentSum]++;
    }

    cout << "Number of subarrays: " << count;

    return 0;
}
