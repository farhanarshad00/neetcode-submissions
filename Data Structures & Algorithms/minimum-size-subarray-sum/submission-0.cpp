class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0;
        long long sum = 0;
        int len = INT_MAX;

        for(int r = 0; r < nums.size(); r++){
            sum = sum + nums[r];

            while(sum >= target){
                len = min(len, r - l + 1);
                sum = sum - nums[l];
                l++;
            }
        }

        if(len == INT_MAX){
            return 0;
        }

        return len;
        
    }
};

/*
* What is known:
* All elements in nums are positive.
* nums.length is in the range of [1,100000].
* nums[i] is in the range of [1,10000].
* target is in the range of [1,1000000000].
* Once the sum >= target, there can't be any other element that decreases the sum so the window can only shrink from there.
* 
* Approach: Variable Sized Sliding Window with Running Minimum
* Initialize three variables: int l = 0, int sum = 0; and int len = INT_MAX.
* Loop through nums:
*   Add nums[r] to the running sum.
*   While (sum >= target): set len to the minimum of len and the current window size, subtract nums[l] from total, and increment l.
* return len.
*/