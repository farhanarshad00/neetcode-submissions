class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> nums_map;
        vector<int> sol(2);

        for(int j = 0; j < nums.size(); j++){
            int i_val = target - nums[j];

            if(nums_map.find(i_val) == nums_map.end()){
                nums_map.insert({nums[j], j});
            }else{
                sol[0] = nums_map[i_val];
                sol[1] = j;
            }
        }
        return sol;
    }
};

/*
* What is known:
* Every input has EXACTLY one pair of indices such that nums[i] + nums[j] == target and i != j.
* nums.length() is in the range of [2,1000].
* nums[i] is in the range of [-1e7,1e7].
* target is in the range of [-1e7, 1e7].
* The array can contain duplicate entries.
* For any nums[i] its corresponding nums[j] should be equal to target - nums[i].
* Therefore the first j in the array that satisfies target - nums[i] is the second index value of the pair.
*
* Approach: Hash Set Lookup
* Initialize an unordered_map nums_map that will contain the array values as keys and the indices as values.
* Loop through the array:
*   Initialize a variable i_val = target - nums[j]
*   Check if(nums_map.find(i_val) == nums_map.end()): if so do nums_map.insert({nums[j], j}), else return nums_map[i_val] and j as a vector.
* 
*/
