#include<bits/stdc++.h>
using namespace std;
int main()
{
    //vector<int> vec; //0
    // vec.push_back(1); //1
    // vec.push_back(2); //2
    // vec.push_back(3); //3
    // vec.push_back(4); //4
    // vec.push_back(5); //5
    // vec.emplace_back(6); //6
    // vec.pop_back(); //5 
    // cout<<vec.size()<<endl; //5
    // cout<<vec.capacity()<<endl; //8
    //vector<int>vec= {1,2,3,4,5};
    //vector<int>vec(5,10); //5 elements with value 10
    //vector<int>vec={1,2,3,4,5};
    // vector<int>vec2(vec1);
    //vec.erase(vec.begin()+1,vec.begin()+3); //removes 2 and 3
    //vec.insert(vec.begin()+2,29); //inserts 29 at index 2
    //vec.clear(); //removes all elements
    // for(int val :vec)
    // {
    //     cout << val << " ";
    // }
    //cout <<endl;
    //cout <<"val at idx 2 "<< vec[2]<< "or"<< vec.at(2)<<endl;
    // cout<<"front "<< vec.front();
    // cout<<"back "<< vec.back();
    //cout<<"is empty:"<<vec.empty();
    //cout<<"vec.begin:"<<*(vec.begin());
    //cout<<"vec.end:"<<*(vec.end()-1);
    // vector<int>::iterator it;
    // for(it=vec.begin();it!=vec.end();it++){
    //     cout<<*(it)<<" ";
    // }
    //vector<int>::reverse_iterator it;
    // for(it=vec.rbegin();it!=vec.rend();it++){
    //     cout<<*(it)<<" ";
    // }
    // for(auto it=vec.rbegin();it!=vec.rend();it++){
    //     cout<<*(it)<<" ";
    // }
    // list<int>l;
    // l.emplace_back(1);
    // l.push_back(2);
    // l.push_front(3);
    // l.push_front(5);
    // l.pop_back();
    // l.pop_front();
    // for(int val:l){
    //     cout<<val<<" ";
    // }
    // deque<int>d;
    // d.emplace_back(1);
    // d.push_back(2);
    // d.push_front(3);
    // d.push_front(5);
    // d.pop_back();
    // d.pop_front();
    // for(int val:d){
    //     cout<<val<<" ";
    // }
    // cout<<endl;
    // cout<<d[2];
    //pair<int,int>p={1,2};
    //cout<<p.first<<" "<<p.second<<endl;
    //pair<string,int>p={"hello",2};
    //cout<<p.first<<" "<<p.second;
    //pair<int,pair<string,int>>p={1,{"hello",2}};
    //cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
    vector<pair<int,int>>vec={{1,2},{2,3},{3,4}};
    for(auto p:vec) {
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}