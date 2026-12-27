class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n= nums.size();
        int psum=0;
        int maxi=INT_MIN;
        for(int i=0; i<n; i++){
            psum=nums[i]+psum;
             maxi=max(psum,maxi);
            if(psum<0){
                psum=0;
            }
        }return maxi;

    }
};