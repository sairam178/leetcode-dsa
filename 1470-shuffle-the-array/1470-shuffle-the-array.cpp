class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int n1= nums.size();
        vector<int>vec1;
        int j=(n1/2);
        for(int i=0;i<n1/2;i++){
            vec1.push_back(nums[i]);
            vec1.push_back(nums[j++]);
        }
        
        return vec1;
    }
};