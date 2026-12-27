// You are given an integer timer representing the remaining time (in seconds) on a traffic signal.

// The signal follows these rules:

// If timer == 0, the signal is "Green"
// If timer == 30, the signal is "Orange"
// If 30 < timer <= 90, the signal is "Red"
// Return the current state of the signal. If none of the above conditions are met, return "Invalid".

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string trafficSignal(int timer)
    {
        return (timer == 0 ? "Green" : (timer == 30 ? "Orange" : (timer > 30 && timer <= 90 ? "Red" : "Invalid")));
    }
};
// class Solution:
//     def trafficSignal(self, timer: int) -> str:
//         res = "Green" if(timer==0) else ("Orange" if(timer==30) else ("Red" if(timer>30 and timer<=90) else "Invalid"))
//         return res

int main()
{
    int timer;
    cin >> timer;

    Solution obj;
    cout << obj.trafficSignal(timer) << endl;

    return 0;
}