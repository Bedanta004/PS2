class RandomizedSet {
public:
    vector<int> v;
    unordered_map<int, int> mp;

    RandomizedSet() {}

    bool insert(int val) {
        if(mp.find(val) != mp.end()) return false;

        mp[val] = v.size();
        v.push_back(val);

        return true;
    }

    bool remove(int val) {
        if(mp.find(val) == mp.end()) return false;

        int idx = mp[val];

        mp[v.back()] = idx;
        v[idx] = v.back();

        mp.erase(val);
        v.pop_back();

        return true;
    }

    int getRandom() {
        int idx = rand() % v.size();
        return v[idx];
    }
};