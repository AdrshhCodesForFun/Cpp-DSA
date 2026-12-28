class Solution {
public:
    int search(vector<int>& nums, int target) {
    int n = nums.size();
    int s=0;
    int e=n-1;
    int mid = mid = s + (e-s)/2;
    while (s<=e){
        if(nums[mid]>target){
            e=mid-1;
        mid = s + (e-s)/2;
        }
        else if(nums[mid]<target){
            s=mid+1;
           mid = s + (e-s)/2;
        }else{
            return mid;
        }
    }return -1;

    }
};