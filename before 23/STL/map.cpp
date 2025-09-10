#include<iostream>
#include<map>
using namespace std;

int main(){
    map<int, string> m;

    m[1]= "pasu";
    m[2]= "aru";
    m[13]= "love";

    m.insert( {5,"bheem"});

    cout<<"Before erase";
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    cout<<"Finding 13 "<<m.count(13)<<endl;

    m.erase(13);
    cout<<"After erase"<<endl;
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    cout<<"Finding 13 "<<m.count(13)<<endl;


    auto it = m.find(5);

    for(auto i=it; i!=m.end(); i++){
        cout<<(*i).first<<endl;
    }


    return 0;
}

// #include <iostream>
// #include <map>
// #include <string>
// using namespace std;

// int main() {
//     map<string, int> m;

//     m["pasu"] = 1;
//     m["aru"] = 13;
//     m["love"] = 2;

//     m.insert({"hehe", 5});

//     for (auto i : m) {
//         cout << i.first << " " << i.second << endl;
//     }

//     cout << "Finding the value for key \"aru\": " << m["aru"] << endl;

//     return 0;
// }
