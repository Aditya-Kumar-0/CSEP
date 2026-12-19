class Solution {
public:

    void subSequence(vector<int>arr, int index, int n, vector<int>&temp,vector<vector<int>>&ans){
    if(index==n){
        ans.push_back(temp);
        return;
    }
    //not include
    subSequence(arr,index+1,n,temp,ans);
    //include
    temp.push_back(arr[index]);
    subSequence(arr,index+1,n,temp,ans);
    temp.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        subSequence(nums,0,nums.size(),temp,ans);
        return ans;
    }
};