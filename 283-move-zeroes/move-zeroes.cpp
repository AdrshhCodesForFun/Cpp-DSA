class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int i =0; 
        int j=n-1;
        int k=0;
        int count;
        for (int i=0; i<n; i++){
            if (nums[i]!=0){
                nums[k]=nums[i];
                k++;
            }else{
                count++;
            }
        }
        for(int e=k; e<n; e++){
          nums[e]=0;
                    }
    }
};