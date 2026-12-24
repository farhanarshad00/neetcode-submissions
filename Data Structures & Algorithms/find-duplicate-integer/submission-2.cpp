class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int f = 0;
        int s = 0;
        int s2 = 0;
        
        do{
            s = nums[s];
            f = nums[nums[f]];
        }while(s != f);

        cout<<s<<endl;

        while(s2 != s){
            s = nums[s];
            s2 = nums[s2];
        }

        return s2;
        
    }
};

/*
* What is known:
* nums.size() = n + 1.
* Every nums[i] is in the range of [1,n].
* There is exactly one repeated integer in nums and occurences of this integer are between [2, nums.size()].
* n is in the range of [1,10'000].
* One way to think about nums is as a linked list with a cycle.
* Since nums contains n+1 integers and all integers are in the range of [1,n], 
* its possible to use nums[i] as an index value for the Singly-Linked List.
* In example 1 with nums=[1,2,3,2,2]:
*   nums[0] = 1 and points to the value located at index 1 which is 2.
*   nums[1] = 2 and points to the value at index 2 which is 3.
*   nums[2] = 3 and points to the value at index 3 which is 2 again so we go back to index 2.
*   nums[2] = 3 and we know 3 will point to 2 again so we know the repeated integer is 2.
* The length of a cyclical linked list can be thought of as the length before the cycle + length of the cycle.
* The SLL made from nums = [1,2,3,2,2] has a length of 3.
* There is a length of one node before the cycle and two nodes in the cycle.
*   
*   
*
* Approach: Fast and Slow pointers
* Initialize three pointers f, s, and s2.
* f and s will go through nums and stop at the repeated value.
* Do s = nums[s] and f = nums[nums[f]] while s !=f to ensure that the loop executes at least once.
* The value it stops at is a node within the cycle not necesarily the start.
* To find the start of the cycle loop while s2 != s1 and set s = nums[s] and s2 = nums[s2].
* The distance it takes for s2 to reach the cycle point from the first node is the same as the distance it takes s to reach from the node within the cycle.
* Return s2.
*/