class MinStack {
    vector<int> arr;
    vector<int> min_arr;

public:
    MinStack() {}

    void push(int val) {
        arr.push_back(val);

        if (min_arr.empty() || val <= min_arr.back()) {
            min_arr.push_back(val);
        }
    }

    void pop() {
        if (arr.back() == min_arr.back()) {
            min_arr.pop_back();
        }

        arr.pop_back();
    }

    int top() {
        return arr.back();
    }

    int getMin() {
        return min_arr.back();
    }
};
