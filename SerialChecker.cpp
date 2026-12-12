#include <iostream>
using namespace std;   
#include <string>
#include <vector>

int main(){
    int T=0;
    string file;
    int timeRow;
    vector <vector<string>> table;

    while (cin>>timeRow>>file){ //EOF
        T++;
        cout<<T;
        cout<<"\n";
        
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
    
    return 0;
}
