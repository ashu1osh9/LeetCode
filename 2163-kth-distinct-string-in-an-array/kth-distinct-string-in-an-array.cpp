class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        int n=arr.size();
        string ans="";
        for(auto it:arr){
            mp[it]++;
        }
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1){
                k--;
                if(k==0){
                    ans=arr[i];
                    break;
                }
            }
        }
        return ans;
    }
};