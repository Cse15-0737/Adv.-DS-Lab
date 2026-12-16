#include<iostream>
#include<queue>
using namespace std;

int main() {
    priority_queue<int, vector<int>> pqMax;
    priority_queue<int, vector<int>, greater<int>> pqMin;
    pqMax.push(10);
    pqMax.push(20);
    pqMax.push(30);
    pqMin.push(10);
    pqMin.push(20);
    pqMin.push(30); 
    while(!pqMax.empty()){
        cout<<"Max Heap"<<endl;
        cout<<pqMax.top()<<" ";
        pqMax.pop();
    }
    while (!pqMin.empty())
    {
        cout<<"Min Heap"<<endl;
        cout<<pqMin.top()<<" ";
        pqMin.pop();
    }
    return 0;
}