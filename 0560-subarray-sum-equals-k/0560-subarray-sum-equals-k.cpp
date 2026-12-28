class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;

        prefixCount[0] = 1;

        int sum = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            int needed = sum - k;

            if (prefixCount.find(needed) != prefixCount.end()) {
                count += prefixCount[needed];
            }

            prefixCount[sum]++;
        }

        return count;
    }
};
