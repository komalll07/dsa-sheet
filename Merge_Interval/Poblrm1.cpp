class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
sort(intervals.begin(), intervals.end(),
        [](vector<int>& a, vector<int>& b) {
            return a[0] < b[0];
        });


        vector<vector<int>>res;
        int start1=intervals[0][0];
        int end1=intervals[0][1];
        for(int i=1;i<intervals.size();i++){
           int start2=intervals[i][0];
           int end2=intervals[i][1];

//(1,3)(2,5)-->if end1>start2 ==merge
if(end1>=start2){
    start1=start1;
    end1=max(end1,end2);
    continue;
}
res.push_back({start1,end1});

//update the start1 ad end1 after it psuh back to result to start new
start1=start2;
end1=end2; 

        }
     //last wala push it to the the result   

res.push_back({start1,end1});
return res;

    }
};