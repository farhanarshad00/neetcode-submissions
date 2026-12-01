class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> window;
        int l = 0;

        for(int r = 0; r < nums.size(); r++){
            if(abs(l - r) > k){
                window.erase(nums[l]);
                l++;
            }

            if(window.count(nums[r]) > 0){
                return true;
            }

            window.insert(nums[r]);
        }

        return false;
        
    }
};

/*
* What is known:
* nums.length is in the range of [1,10000].
* nums[i] is in the range of [-10^6,10^6].
* k is in the range of [0,100000].
*
* Approach: Fixed Size Sliding Window tracking duplicate using hash set
* Initialize an unordered_set window.
* Loop from [1,min(nums.size(),l + k)].
* At every step check if nums[r] is in the window: if so return true, if not pop from the left of window and insert nums[r].
* If the loop fully runs return false.
*/