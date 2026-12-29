class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> subset;
        dfs(nums, 0, subset, res, target);
        return res;
    }

private:
    void dfs(const vector<int>& nums, int i, vector<int>& subset, vector<vector<int>>& res, int target) {
        int sum_of_elems = std::accumulate(subset.begin(), subset.end(), 0);
        if (sum_of_elems ==target ) {
            res.push_back(subset);
            return ;
        }
        else if(sum_of_elems>target ){
            return ;
        }

        for(int l = 0 ; l<= nums.size(); l++){
                if (i+l <= nums.size()-1){
                    subset.push_back(nums[i+l]);
                    dfs(nums, i +l, subset, res, target);
                    subset.pop_back();
                }
                else{continue;}
                // dfs(nums, i + l, subset, res, target);
            
        }
        return ;
    }   
};
