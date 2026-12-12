#include <iostream>
using namespace std;   
#include <string>
#include <vector>

int main(){
    int T=0;
    string file;
    int timeRow;
    vector <vector<string>> table;
    vector <char> ch; //vector of characters
    string first;

    while (cin>>first){
        if (first == "T"){
            T++;
            continue;
        }
        timeRow = stoi(first); //if it's now T then convert timerow to int and read the operation
        cin >> file;
        
        if (timeRow>=(int)table.size()) table.resize(timeRow + 1);
        //everytime new timerow is added, check if it increased the timetable size.
        
        table[timeRow].push_back(file);
    }
    
    for (int i=1; i< (int)table.size(); i++){ //print the transaction table
        cout << i <<": ";
        for (int j=0; j<(int)table[i].size(); j++) 
            cout << table[i][j] <<" ";
        cout << '\n';
    }
    
    //adding which char was used in operations to ch vector
    for (int i=1; i< (int)table.size(); i++){
        for (int j=0; j < (int)table[i].size(); j++){
            string s = table[i][j];
            ch.push_back(s[s.size() - 2]);
        }
    }
    cout << T << " ";
    
    for (int i=0; i < (int)ch.size(); i++){
        cout << ch[i];
    }
    
    return 0;
}