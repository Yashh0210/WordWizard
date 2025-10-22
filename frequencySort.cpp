class Solution {
public:
    string frequencySort(string s) {
        string ans="";

        map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto it:mp){
            pq.push({it.second,it.first});
        }
        while(!pq.empty()){
            auto a=pq.top();
            int freq=a.first;
            int cha=a.second;
            ans+=string(freq,cha);
            pq.pop();
        }
        return ans;
        
    }
};
