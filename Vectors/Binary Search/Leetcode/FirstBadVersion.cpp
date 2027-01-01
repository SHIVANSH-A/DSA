// You are a product manager and currently leading a team to develop a new product. Unfortunately, the latest version of your product fails the quality check. Since each version is developed based on the previous version, all the versions after a bad version are also bad.

// Suppose you have n versions [1, 2, ..., n] and you want to find out the first bad one, which causes all the following ones to be bad.

// You are given an API bool isBadVersion(version) which returns whether version is bad. Implement a function to find the first bad version. You should minimize the number of calls to the API.

#include <bits/stdc++.h>
using namespace std;

int bad = 212;

bool isBadVersion(int version)
{
    return version >= bad;
}

class Solution
{
public:
    int firstBadVersion(int n)
    {
        int l = 1;
        int r = n;
        int ans = -1;

        while (l <= r)
        {
            int mid = l + (r - l) / 2;

            if (isBadVersion(mid))
            {
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }

        return ans;
    }
};

int main()
{
    int n = 2647;

    Solution obj;

    cout << "First Bad Version: "
         << obj.firstBadVersion(n) << endl;

    return 0;
}