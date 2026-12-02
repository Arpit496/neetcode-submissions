class TimeMap {
public:
    unordered_map <string,vector<pair<string,int>>> mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({value,timestamp});
        
    }
    
    string get(string key, int timestamp) {
        if(mpp.find(key)==mpp.end()) return "";
        const auto &history=mpp[key];
        int left=0;
        int right=history.size()-1;
        string result="";
        while(left<=right)
        {
            int mid=left+(right-left)/2;
            if(history[mid].second<=timestamp)
            {
                result=history[mid].first;
                left=mid+1;
            //valid candidarte found now search right
            }
            else
            right=mid-1;
        }
        return result;

        
    }
};
