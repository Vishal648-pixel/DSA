class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for (int val:nums){
            ans ^=val; // same digit aya to 0 ya phir 1 
        }
        return ans;
    }
};
