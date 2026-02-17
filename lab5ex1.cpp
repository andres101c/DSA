#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int>dailyTemp(const vector<int>& temp){
    int n = temp.size();
    vector<int>answers(n,0); // set all values o f the elemetns in the answer to 0

    stack<int> s;// this will store the indices of the temp array
    for(int i = 0; i < n; i++){
        // if the current tem is higher that the current temp stored in the stack
        while(!s.empty() && temp[i] > temp[s.top()]){
            int prevIndex = s.top();
            s.pop();
            answers[prevIndex] = i - prevIndex;
        }
        s.push(i);
        }
    return answers;
}

int main(){

    vector<int> vect1 = {73,74,75,71,69,72,76,73};
    vector<int> result = dailyTemp(vect1);

    for (int days: result){
        cout << days << " ";
    }
    cout << endl;

     vector<int> vect2 = {30,40,50,60};
    vector<int> result2 = dailyTemp(vect2);

    for (int days: result2){
        cout << days << " ";
    }
    cout << endl;

     vector<int> vect3 = {30,60,90};
    vector<int> result3 = dailyTemp(vect3);

    for (int days: result3){
        cout << days << " ";
    }
    cout << endl;
}