class RandomizedSet {
public:
vector<int>arr;
unordered_map<int,int>mpp;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(mpp.find(val) != mpp.end()) return false;
        arr.push_back(val);
        mpp[val] = arr.size()-1;
        return true;
    }
    
    bool remove(int val) {
        if(mpp.find(val) == mpp.end()) return false;
        int ind = mpp[val];
        arr[ind] = arr[arr.size()-1];
        arr.pop_back();
        mpp[arr[ind]] = ind;
        mpp.erase(val);
        return true;
    }
    
    int getRandom() {
        int index = rand() % arr.size();
        return arr[index];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */