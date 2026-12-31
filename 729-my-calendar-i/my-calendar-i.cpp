class MyCalendar {
public:
    map<int, int> cal;
    MyCalendar() {}

    bool helper(int startTime, int endTime) {

        int left = 0, right = cal.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            auto cur = cal.begin();
            advance(cur, mid);

            auto [cur_start, cur_end] = *cur;

            if (startTime < cur_end && endTime > cur_start)
                return true;
            else if (endTime <= cur_start) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return false;
    }

    bool book(int startTime, int endTime) {

        if (helper(startTime, endTime))
            return false;

        cal[startTime] = endTime;
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */