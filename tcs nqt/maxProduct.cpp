#include <bits/stdc++.h>

using namespace std;

int main()
{

    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int maxProd = INT_MIN;

    int pref = 1;
    int suff = 1;

    for (int i = 0; i < n; i++)
    {

        pref *= arr[i];
        suff *= arr[n - i - 1];

        maxProd = max({maxProd, pref, suff});

        if (pref == 0)
            pref = 1;
        if (suff == 0)
            suff = 1;
    }

    cout << maxProd;
    return 0;
}

/*

for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    int maxProd = INT_MIN;

    for(int i=0;i<n;i++){
        int prod = 1;
        for(int j=i;j<n;j++){
            prod *= arr[j];
            maxProd = max(maxProd, prod);
        }
    }


*/