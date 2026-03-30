#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void insertAtpos(vector<int> &arr, size_t pos, int x)
    {
        if (pos <= arr.size())
            arr.insert(arr.begin() + pos, x);
        else
            cout << "Invalid position\n";
    }
};

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    size_t pos;
    int x;
    cin >> pos >> x;

    Solution obj;
    obj.insertAtpos(arr, pos, x);

    for (size_t i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
}
