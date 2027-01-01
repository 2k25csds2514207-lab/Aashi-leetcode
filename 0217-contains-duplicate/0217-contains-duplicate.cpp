class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> hp;

        for(int i = 0; i < nums.size(); i++) {

            if(hp.find(nums[i]) != hp.end()) {
                return true;
            }

            hp.insert(nums[i]);
        }

        return false;
    }
};