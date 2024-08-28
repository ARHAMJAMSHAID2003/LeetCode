class MyQueue {
public:
    MyQueue() : store1(), store2() {} // Initialize store1 and store2 in the constructor
    
    stack<int> store1;
    stack<int> store2;
    
    void push(int x) {
        store1.push(x); // Simply push the element onto store1
    }
    
    int pop() {
        if (store2.empty()) {
            while (!store1.empty()) {
                store2.push(store1.top());
                store1.pop();
            }
        }
        int front = store2.top();
        store2.pop();
        return front;
    }
    
    int peek() {
        if (store2.empty()) {
            while (!store1.empty()) {
                store2.push(store1.top());
                store1.pop();
            }
        }
        return store2.top();
    }
    
    bool empty() {
        return store1.empty() && store2.empty();
    }
};
