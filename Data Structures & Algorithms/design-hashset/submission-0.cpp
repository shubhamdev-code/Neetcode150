class MyHashSet {
    set<int> st;

public:
    MyHashSet() {

    }

    void add(int key) {
        st.insert(key);
    }

    void remove(int key) {
        st.erase(key);
    }

    bool contains(int key) {
        return st.find(key) != st.end();
    }
};