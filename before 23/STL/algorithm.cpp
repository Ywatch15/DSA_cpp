#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    vector<int>  v;

    v.push_back(1);
    v.push_back(4);
    v.push_back(7);
    v.push_back(8);

    cout<<"Finding 4 "<<binary_search(v.begin(), v.end(), 4)<<endl;


    cout<<"Lower bound "<<lower_bound(v.begin(), v.end(), 4)-v.begin()<<endl;
    cout<<"Upper bound "<<upper_bound(v.begin(), v.end(), 4)-v.begin()<<endl;



    int a=5;
    int b=9;

    cout<<"max "<<max(a,b)<<endl;
    cout<<"min "<<min(a,b)<<endl;

    swap(a,b);
    cout<<"a->"<< a <<endl;

    string qwerty="qwerty";
    reverse(qwerty.begin(), qwerty.end());
    cout<<"string-> "<<qwerty<<endl;


rotate(v.begin(), v.begin()+2, v.end());
cout<<"After rotate "<<endl;
for(int i:v){
    cout<<i<<" ";
}


    return 0;
}