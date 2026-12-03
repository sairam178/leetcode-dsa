class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());

        int s1=nums[0]*nums[1]*nums[n-1];
        int s2=nums[n-3]*nums[n-2]*nums[n-1];
        return max(s1,s2);
        

    }
};