class Solution {  // this way is better than bit manipulation becusse here logn can reduce the compleity as compare to 32*N  
public:
// TC - O(NlogN)
// SC - O(1)
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        sort(nums.begin(),nums.end());
        int n =nums.size();
        for(int i =1;i<n;i+=3){
            if(nums[i-1] != nums[i]){
                return nums[i-1];
            }
        }
        return nums[n-1];
    }
};

class Solution_bitmanipulation {
public: 
// TC - O(32*N)
// SC - O(1)
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int bitpos=0;bitpos<32;bitpos++){
            int cnt= 0;
            for(int i =0;i<nums.size();i++){
                if(nums[i] & (1<<bitpos)) // CHECK THE SET BIT at  bitpos  is one or not 
                {cnt++;}
            }
            if(cnt%3 !=0){ // check if the at bitpos is set position 
                ans = ans | (1<<bitpos);
            }
        }
        return ans;
    }
};

