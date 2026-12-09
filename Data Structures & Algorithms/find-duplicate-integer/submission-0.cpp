class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int s {0};
        int f {0};
        int s2 {0}; //second slow pointer used to find start of the cycle
        int poi {0}; //index value of point of intersection

        do{
            s = nums[s];
            f = nums[f];
            f = nums[f];
        }while(s != f);
        

        while(s2 != s){
            s = nums[s];
            s2 = nums[s2];
        }
        return s2;
        
    }
};
// nums.length = length of the cycle + length of the tail
// 
/*
* What is known:
* Given an array of integers nums of size s = n + 1.
* Each element in nums is in the range of [1,n].
* n is in the range of [1,10000] so int types are safe from overflow.
* Prompt wants a solution that doesn't modify nums and uses O(1) extra space.
*
* Approach: Two Pointers Search SC = O(n)
* Initialize two pointers l and r representing the first and last indices of nums.
* While l < r: 
*   Check if nums[l] == nums[r]: if so return nums[l], if not increment l and decrement r.
* NOTE: This approach only works if the two repeated values are r - l + 1 apart.
* To fix this we could use nested loops to check every element against nums[l] however that would result in a time complexity of O(n^2).
* 
* Approach: Hash Set Duplicate Detection SC = O(n)
* Initialize an unordered_set that stores values of nums.
* Iterate through nums and check if nums[i] is in the set: if so return nums[i]; if not add nums[i] to the set.
* NOTE: While this approach works it has a space complexity of O(n).
*
* Approach: Fast and Slow Pointers SC = O(1)
* Check if nums.size() is even or odd:
*   If even initialize two pointers f and s at 0;
*   If odd initialize pointer s at 0 and pointer f at 1.
* While(nums[s] != nums[f]): 
*   if(s == nums.size() - 1 || s == nums.size()){s = 0}; else increment s by 1.
*   if(f == nums.size() - 1 || f == nums.size()) set f = 1; else increment f by 2.
* NOTE: This requires s and f to wrap back around to the beginning of the loop if they reach the end without intersecting.
* return nums[s]. 
*
*/