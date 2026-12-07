class Solution {
public:
void printS(int idx,vector<int>& candidates, int target,vector<int> &arr,vector<vector<int>> &ans){
    
        if(target==0){
            ans.push_back(arr);
        return;
    }
    for(int i=idx;i<candidates.size();i++){
        if(i>idx && candidates[i]==candidates[i-1]) continue;
        if(candidates[i]>target)break;
        arr.push_back(candidates[i]);
        printS(i+1,candidates,target-candidates[i],arr,ans);
        arr.pop_back();
    }
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int sum=0;
        sort(candidates.begin(),candidates.end());
        vector<int>arr;
        vector<vector<int>> ans;
        printS(0,candidates,target,arr,ans);
       
        return ans;
    }
};