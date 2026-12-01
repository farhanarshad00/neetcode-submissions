class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int> prefix(nums.size());
        unordered_map<int,int> p_map;
        int total = 0;
        int count = 0;
        int window = 0;

        p_map[0] = 1;

        for(int i = 0; i < nums.size(); i++){
            total = total + nums[i];

            prefix[i] = i==0 ? nums[i] : prefix[i-1] + nums[i];

            window = prefix[i] - k;

            count = count + p_map[window];

            p_map[prefix[i]]++;
        }

        return count;
        
        
    }
};

/*
* What is known:
* An element nums[i] == k is a valid subarray in and of itself.
* nums.length is in the range of [1,20000].
* nums[i] is in the range of [-1000,1000].
* k is in the range of [-1e7,1e7].
* The array is not sorted and can contain duplicate elements.
* The base case is a subarray of size 1 where nums[1] == k.
*
* Approach: OFFICIAL NEETCODE HASH MAP SOLUTION
*/