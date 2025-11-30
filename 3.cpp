#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class NextGreater {
public:
    vector<int> findNGE(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[i] > nums[st.top()]) {
                res[st.top()] = nums[i];
                st.pop();
            }
            st.push(i);
        }
        return res;
    }
};

int main() {
    NextGreater obj;
    vector<int> arr = {4, 5, 2, 25};

    auto ans = obj.findNGE(arr);

    for (int x : ans) cout << x << " ";
}
