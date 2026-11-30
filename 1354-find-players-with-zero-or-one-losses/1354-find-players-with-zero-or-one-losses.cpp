class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map<int, int > freq;
        vector<int> zero;
        vector<int> one;

        for(auto match : matches){
            freq[match[1]]++;
        }

        for(auto match : matches){
            int winner = match[0];
            int losser = match[1];

            if (freq.find(winner) == freq.end()){
                zero.push_back(winner);
                freq[winner] = 10;
            }

            if (freq[losser] == 1){
                one.push_back(losser);
            }
        }

        sort(zero.begin(), zero.end());
        sort(one.begin(), one.end());

        return {zero, one};
    }
};