#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    cout << boolalpha;
    cout << "first element in the queue = " << q.front() << "\n";
    cout << "last element in the queue = " << q.back() << "\n";
    cout << "check if the queue is empty = " << q.empty() << "\n";
    cout << "check the size the queue = " << q.size() << "\n";
    cout << "printing all elements in the queue:\n";

    while(!q.empty()){
        cout << q.front() << endl;
        q.pop();
    }

    return 0;
}

