class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<vector<string>> bucket(2001);
        for (int i = 0 ; i < list1.size() ; i++) {
            for (int j = 0 ; j < list2.size() ; j++) {
                if (list1[i] == list2[j]) {
                    bucket[i+j].push_back(list1[i]);
                }
            }
        }
        for (int i = 0 ; i < 2001 ; i++) {
            if (bucket[i].size() != 0) {
                return bucket[i];
            }
        }
        return {};
    }
};