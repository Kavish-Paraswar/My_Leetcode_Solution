class MedianFinder {
public:
    priority_queue<double, vector<double>, greater<double>> mini;
    priority_queue<double> maxi;
    MedianFinder() {}

    void addNum(int num) {
        double nums = (double)num;

        if (maxi.empty() || maxi.top() >= nums) {
            maxi.push(nums);
        } else {
            mini.push(nums);
        }

        if (maxi.size() > mini.size() + 1) {
            mini.push(maxi.top());
            maxi.pop();
        } else if (maxi.size() < mini.size()) {
            maxi.push(mini.top());
            mini.pop();
        }
    }

    double findMedian() {
        if (maxi.size() == 0)
            return 0.0;

        if ((maxi.size() + mini.size()) % 2 == 0) {
            return (maxi.top() + mini.top()) / 2.0;
        }

        return maxi.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */