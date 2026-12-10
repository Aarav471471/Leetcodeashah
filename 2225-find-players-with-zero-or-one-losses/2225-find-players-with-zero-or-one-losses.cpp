class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        int n=matches.size();
        map<int,int>lossCnt;
        for(int i=0;i<n;i++){
                vector<int> x=matches[i];
            lossCnt[x[1]]++;
        }
        vector<int>arr1;
        vector<int>arr2;
        for(int i=0;i<n;i++){
            if(lossCnt.find(matches[i][0])==lossCnt.end()){
                // arr1.push_back(matches[i][0]);
                lossCnt[matches[i][0]]=0;
            }
        }

        for(auto x:lossCnt){
            // cout<<x.first<<" "<<x.second<<endl;
            if(x.second==1){arr2.push_back(x.first);}
            if(x.second==0){arr1.push_back(x.first);}
        }
        vector<vector<int>>ans;
        ans.push_back(arr1);
        ans.push_back(arr2);
        return ans;
    }
};