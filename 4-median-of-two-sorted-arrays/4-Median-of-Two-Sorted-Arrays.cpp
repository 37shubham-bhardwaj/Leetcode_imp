class Solution {
public:
double findmedian(vector<int>& nums){
    int size=nums.size();
    double median;
    if(size==0) return 0.0;
    if(size%2==0) median = (nums[(size-1)/2]+nums[size/2])/2.0;
    else median= nums[size/2];

return median;
}
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size();
        int n=nums2.size();
        vector<int> v;
merge(nums1.begin(), nums1.end(),
      nums2.begin(), nums2.end(),
      back_inserter(v));
      return findmedian(v); 
    }
};