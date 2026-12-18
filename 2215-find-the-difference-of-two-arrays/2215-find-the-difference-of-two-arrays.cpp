class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>>ans;
        unordered_set<int>set1;
        unordered_set<int>set2;
        vector<int>arr1;
        vector<int>arr2;
        for(int i=0;i<nums1.size();i++){
            set1.insert(nums1[i]);
        }
        for(int i=0;i<nums2.size();i++){
            set2.insert(nums2[i]);
        }
        for(auto it:set1){
            if(set2.find(it)==set2.end()){
                arr1.push_back(it);
            }
        }
        for(auto it:set2){
            if(set1.find(it)==set1.end()){
                arr2.push_back(it);
            }
        }
        ans.push_back(arr1);
        ans.push_back(arr2);
        return ans;
    }
};