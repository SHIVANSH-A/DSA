// We are playing the Guess Game. The game is as follows:

// I pick a number from 1 to n. You have to guess which number I picked (the number I picked stays the same throughout the game).

// Every time you guess wrong, I will tell you whether the number I picked is higher or lower than your guess.

// You call a pre-defined API int guess(int num), which returns three possible results:

// -1: Your guess is higher than the number I picked (i.e. num > pick).
// 1: Your guess is lower than the number I picked (i.e. num < pick).
// 0: your guess is equal to the number I picked (i.e. num == pick).
// Return the number that I picked.
#include <bits/stdc++.h>
using namespace std;

int picked = 37; // Number to guess

int guess(int num)
{
    if (num > picked)
        return -1;
    else if (num < picked)
        return 1;
    else
        return 0;
}

class Solution
{
public:
    int guessNumber(int n)
    {
        int l = 1;
        int r = n;

        while (l <= r)
        {
            int mid = l + (r - l) / 2;

            if (guess(mid) == 0)
                return mid;
            else if (guess(mid) == -1)
                r = mid - 1;
            else
                l = mid + 1;
        }

        return -1;
    }
};

int main()
{
    int n = 100;

    Solution obj;

    cout << "Picked number: " << obj.guessNumber(n) << endl;

    return 0;
}