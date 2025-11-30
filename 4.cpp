#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class SlidingWindow {
public:
    vector<int> maxInWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> res;

        for (int i = 0; i < nums.size(); i++) {
            if (!dq.empty() && dq.front() <= i - k)
                dq.pop_front();

            while (!dq.empty() && nums[dq.back()] < nums[i])
                dq.pop_back();

            dq.push_back(i);

            if (i >= k - 1)
                res.push_back(nums[dq.front()]);
        }
        return res;
    }
};

int main() {
    SlidingWindow obj;
    vector<int> arr = {1,3,-1,-3,5,3,6,7};

    auto ans = obj.maxInWindow(arr, 3);

    for (int x : ans) cout << x << " ";
}
