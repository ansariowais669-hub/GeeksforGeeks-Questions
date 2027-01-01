class Solution {
  public:
  
    int pageFaults(vector<int>& pages, int c) {
        list<int> lru ; // front = most recently used, back = least recently used
        unordered_map<int, list<int>::iterator> mp ;
        int faults = 0 ;

        for (int page : pages) {
            auto it = mp.find(page) ;
            if (it == mp.end()) {
                faults++ ;
                if (lru.size() == c) {
                    mp.erase(lru.back()) ;
                    lru.pop_back() ;
                }
                lru.push_front(page) ;
                mp[page] = lru.begin() ;
            } else {
                // Move existing node to front in O(1) with zero allocation
                lru.splice(lru.begin(), lru, it->second) ; //lru.splice(destination_position, source_list, node_to_move)
            }
        }

        return faults ;
    }
};
