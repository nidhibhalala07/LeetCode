
class Solution {
public:
    int level(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(level(root->left),level(root->right));
    }
    void nthlevel(TreeNode* root,int curr,int tar,vector<int>&ans){
        if(root==NULL) return ;
        if(curr==tar){
            ans[curr]=root->val;
            return;
        }
        nthlevel(root->left,curr+1,tar,ans);
        nthlevel(root->right,curr+1,tar,ans);
    }
    void levelorder(TreeNode* root,vector<int>&ans){
        int n=ans.size();
        for(int i=0;i<n;i++){
            nthlevel(root,0,i,ans);
        }
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans(level(root),0);
        levelorder(root,ans);
        return ans;
    }
};