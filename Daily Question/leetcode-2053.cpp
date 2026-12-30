class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        

        int n = arr.size();

        vector<string> res;
        unordered_set<string> s;

        for(int i = 0 ; i < n ;  i++){

            
            string num = arr[i];
            if(s.find(num) != s.end()) continue;

            s.insert(num);

            bool ok = false;

            for(int j = i + 1; j < n ; j++){
                if(num == arr[j]){
                    ok = true;
                    break;
                }
            }

            if(!ok) res.push_back(num);
        }


        for(int i = 0 ; i < res.size(); i++) cout<< res[i] << " ";

        cout<<endl;

            if(k > res.size()) return "";

            return res[k-1];
    }
};