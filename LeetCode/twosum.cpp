class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int ,int> present;
        for(int i =0; i<nums.size(); i++){
            int need = target - nums[i];
            if(present.count(need)){ // if need is present in map
                return {i,present[need]};
            }
            present[nums[i]] = i;
        }
        return{};
    }
};
