#include <cstdint>
using namespace std;

class MyHashSet {
private:
    uint32_t bucket[31251] = {};

    uint32_t get_mask(int key) {
        return 1 << (key % 32);
    }
public:
    MyHashSet() {
        
    }
    
    void add(int key) {
        bucket[key/32] |= get_mask(key);
    }
    
    void remove(int key) {
        if(contains(key)) bucket[key/32] ^= get_mask(key);
    }
    
    bool contains(int key) {
        return (bucket[key/32] & get_mask(key)) == get_mask(key);
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */
