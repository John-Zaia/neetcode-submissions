class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        std::map<int, int> duplicates;

        for (int i = 0; i < nums.size(); i++) {
            duplicates[nums[i]] += 1;

            if (duplicates[nums[i]] > 1) {
                return true;
            }
        }

        return false;
    }
};