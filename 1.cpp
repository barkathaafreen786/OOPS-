#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class TwoSum {
public:
    vector<pair<int,int>> findPairs(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        vector<pair<int,int>> result;

        for (int x : nums) {
            int need = target - x;
            if (mp[need] > 0)
                result.push_back({x, need});
            mp[x]++;
        }
        return result;
    }
};

int main() {
    TwoSum obj;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    auto ans = obj.findPairs(nums, target);

    for (auto &p : ans)
        cout << p.first << " + " << p.second << " = " << target << endl;
}
