// stack is a LIFO
#include <stack>
#include <iostream>
using namespace std;

int main(){
    stack <string> st;
    st.push("h");
    st.push("i");
    st.push("s");
    st.push("h");
    st.push("a");
    st.push("m");
// i entered my name which is hisham but because stack is last in first out so it will reverse my name 
    while (!st.empty())
    {
        cout<< st.top() << endl;
        st.pop(); 
    }
    

}