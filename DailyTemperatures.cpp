
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of days: ";
    cin >> n;

    vector<int> temperatures(n);
    vector<int> ans(n, 0);

    cout << "Enter temperatures: ";

    for(int i = 0; i < n; i++)
    {
        cin >> temperatures[i];
    }

    stack<int> st;

    for(int i = 0; i < n; i++)
    {
        while(!st.empty() &&
              temperatures[i] > temperatures[st.top()])
        {
            int previousIndex = st.top();

            st.pop();

            ans[previousIndex] = i - previousIndex;
        }

        st.push(i);
    }

    cout << "Days to wait: ";

    for(int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }

    return 0;
}
