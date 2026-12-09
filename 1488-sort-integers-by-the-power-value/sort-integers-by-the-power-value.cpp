class Solution {
public:
    int solve(int x ){
        if(x == 1) return 0;

        
            int even = 0;
            int odd = 0;


        if(x % 2 == 0){

            even = 1 +  solve(x/2);
            
        }else{

            odd = 1 + solve(3*x + 1);
        }


        return even + odd ;
        


    }
    int getKth(int lo, int hi, int k) {

        vector<pair<int,int>>ans;

        for(int i = lo;i<= hi;i++){

            int result = solve(i);
            ans.push_back({result,i});
        }
        sort(ans.begin(),ans.end());


        return ans[k-1].second;
        
    }
};