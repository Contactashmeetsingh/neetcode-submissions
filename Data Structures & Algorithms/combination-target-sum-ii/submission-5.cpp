class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target)  {
        vector<vector<int>> res;
        vector<int> subset;
        sort(candidates.begin(), candidates.end());   // CHANGE 1
        dfs(candidates, 0, subset,res, target);

        // set<vector<int>> s(res.begin(), res.end());
        // vector<vector<int>> v(s.begin(), s.end());
        return res;
    }

private:
    void dfs(const vector<int>& nums, int i, vector<int>& subset,vector<vector<int>>& res, int target) {
        int sum_of_elems = std::accumulate(subset.begin(), subset.end(), 0);
        if (sum_of_elems == target) {
    
            res.push_back(subset);
            return ;
        }
        else if(sum_of_elems>target ){
            return ;
        }
        if (i+1 <= nums.size()){
                subset.push_back(nums[i]);
                dfs(nums, i +1, subset,res, target);
                subset.pop_back();
                while (i+1 < nums.size() && nums[i+1] == nums[i]) i++;  
                dfs(nums, i +1, subset ,res, target);
            }
        return ;
    }   
};

  