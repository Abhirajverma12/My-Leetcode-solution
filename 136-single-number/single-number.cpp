class Solution {
public:
    int singleNumber(vector<int>& nums) {
        //TC === O(N)
        //SC === 0(1)
       int xor1 = 0;
       for(int i=0;i<nums.size();i++){
        xor1 ^=nums[i];
       } 
       return xor1;
    }
};