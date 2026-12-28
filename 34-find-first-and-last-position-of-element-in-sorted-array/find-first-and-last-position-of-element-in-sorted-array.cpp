class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
        int n= nums.size();
        int s=0;
        int e=n-1;
        int mid = s+ (e-s)/2;
        int first=-1; int second=-1;
        //first occur
        while(s<=e){
            if(nums[mid]<target){
                s=mid+1;
                mid = s+ (e-s)/2;
            }
            else if(nums[mid]>target){
                e=mid-1;
                mid = s+ (e-s)/2;
            }
            else{
                first=mid;
                e=mid-1;
                mid = s+ (e-s)/2;
            }
        }
           s = 0;
           e = n-1;
           mid = s + (e-s)/2;
        //second occ
         while(s<=e){
            if(nums[mid]<target){
                s=mid+1;
                mid = s+ (e-s)/2;
            }
            else if(nums[mid]>target){
                e=mid-1;
                mid = s+ (e-s)/2;
            }
            else{
                second=mid;
                s=mid+1;
                mid = s+ (e-s)/2;
            }
        }return {first,second};
    } 
};