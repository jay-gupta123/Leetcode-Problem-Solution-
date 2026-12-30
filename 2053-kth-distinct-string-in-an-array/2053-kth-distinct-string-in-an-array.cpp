class Solution1 {
public:
    string kthDistinct(vector<string>& arr, int k) {
    int count=0;
    for(int i=0;i<arr.size();i++){
        bool flag=false;
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]!=arr[j]) flag=true;
            else flag=false;
        }
        if(flag){
            count++;
            if(count==k) return arr[i];
        }
    }
    return "";
    }
};
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto it:arr){
            mp[it]++;
        }
        int count=0;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1){
                count++;
                if(count==k) return arr[i];
            }
        }
        return "";
    }
};