class Solution {
public:
int ans(vector<int>& nums,int n,int ct){
    for(int i=0;i<=n;i++){
        if(n==0) return ct-1;
        if(n==1) return ct;
            if(nums[i]+i >= n-1){
                ct++;
                n=i+1;
                return ans(nums,n,ct);
                  }
        }
        return 1;
}
 int jump(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        int ct=0;
        return ans(nums,n,ct);
           
    }
};