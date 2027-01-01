class FreqStack {
public:
    // 2 maps - freq map and another is max count to val map
    unordered_map<int, int> freq;
    map<int, stack<int>> maxi;
    FreqStack() {}

    void push(int val) {
        freq[val]++;
        maxi[freq[val]].push(val);
    }

    int pop() {
        auto it = maxi.rbegin();

        int cur_top = it->second.top();
        it->second.pop();

        freq[cur_top]--;
        if (freq[cur_top] == 0)
            freq.erase(cur_top);

        if (it->second.size() == 0)
            maxi.erase(freq[cur_top] + 1);

        return cur_top;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */