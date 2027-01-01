class FreqStack {
public:
    // 2 maps - freq map and another is max count to val map
    map<int, int> freq;
    int maxi_freq = 0;
    map<int, stack<int>> maxi;
    FreqStack() {}

    void push(int val) {
        freq[val]++;
        maxi_freq = max(maxi_freq, freq[val]);
        maxi[freq[val]].push(val);
    }

    int pop() {
        auto& it = maxi[maxi_freq];

        int cur_top = it.top();
        it.pop();

        freq[cur_top]--;

        if (it.empty())
            maxi_freq--;

        return cur_top;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */