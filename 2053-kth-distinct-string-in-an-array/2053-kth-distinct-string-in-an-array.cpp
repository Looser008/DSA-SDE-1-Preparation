class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map < string, int >map;
        for(auto it : arr) {
            map[it]++;
        }
        for(int i = 0; i < arr.size(); i++){
            if(map[arr[i]] == 1){
                if(k == 1){
                    return arr[i];
                }
                else{
                    k--;
                }
            }
        }
        return "";
    }
};