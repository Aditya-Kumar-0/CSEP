class Solution {
public:

    void permutation(vector<int>&arr,vector<int>&temp, vector<vector<int>>&ans, vector<bool>&visited){
    if(visited.size()==temp.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0; i<visited.size(); i++){
        if(visited[i]==0){
            visited[i] = 1;
            temp.push_back(arr[i]);
            permutation(arr,temp,ans,visited);
            visited[i] = 0;
            temp.pop_back();
        }
    }
}

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>temp;
        vector<bool>visited(nums.size(),0);
        vector<vector<int>>ans;
        permutation(nums,temp,ans,visited);
        return ans;
    }
};