class Solution {
  public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f) {
        // code here
        vector <tuple<int, int, int>> meetings ; // end time, index and start time
        
        for(int i=0 ; i<s.size() ; i++) meetings.push_back({f[i], i, s[i]}) ; // so as when we have same finish time smaller idx goes first
        sort(meetings.begin(), meetings.end()) ;
        
        vector <int> ans ;
        int finishTime = -1 ;
        for(auto [finish, idx, start] : meetings){
            if(ans.empty() || start > finishTime){
                ans.push_back(idx+1) ;
                finishTime = finish ;
            }
        }
        
        sort(ans.begin(), ans.end()) ;
        return ans ;
    }
};
