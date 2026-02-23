#include<bits/stdc++.h>  // this includes all libraries of c++
#include<iostream>
// #include<vector>
// #include<list>
// #include<deque>
// #include<stack>
// #include<queue>
// #include<set>
// #include<unordered_set>
// #include<map>

using namespace std;


bool comp(pair<int,int> p1,pair<int, int> p2)
{
    if(p1.second < p2.second) return true;
    if(p1.second > p2.second) return false;
    // if same
    if(p1.first > p2.first) return true;
    
    return false;
}

int main()
{
// //   Pairs
// pair<int,int> p = {1,2};
// cout<<p.first<<" and the secont element is  "<<p.second<<endl;

// // nested pair
// pair<int,pair<int,string>> s = {12,{03,"soham"}};
// cout<<s.first<<" and the second element is  "<<s.second.first<<"The name is "<<s.second.second<<endl;

// pair<float,pair<double,char>> d = {12.23,{63.3,'s'}};
// cout<<d.first<<" and the second element is  "<<d.second.first<<" The name is "<<d.second.second<<endl;

// pair<int,int> arr[] = {{1,2},{12,3},{23,43},{65,76},{542,87}};
// cout<<arr[0].first<<endl;
// cout<<arr[0].second<<endl;
// cout<<arr[3].first<<endl;
// cout<<arr[2].second<<endl;


//   Vectors

// vector<int> v;
// v.push_back(1);
// v.emplace_back(12);  // it is more faster and while pushing the pair it will also eccept the data whith {}
// v.push_back(3);
// v.emplace_back(52);  // it is more faster and while pushing the pair it will also eccept the data whith {}
// cout<<v[1]<<endl;

// vector<pair<int,int>> p;
// p.push_back({212,43});
// p.emplace_back(2,32);

// cout<<p[0].first<<endl;
// cout<<p[1].second<<endl;

// vector<int> v1(5,100); // {100,100,100,100,100} 
// vector<int> v2(3);     // {, , ,}
// vector<int> v3(v1);  //  v3 = {100,100,100,100,100} 

// cout<<v1[0]<<endl;
// cout<<v1.at(1)<<endl;


//   iterator point to the memory where the element is align

// vector<int>::iterator it = v.begin();  // it will point out to the address of the begining elements in the v
// it++;
// cout<<*(it)<<endl;

// it = it+2;
// cout<<*(it)<<endl;
// cout<<*v.begin()<<endl;

// vector<int>::iterator ita = v.end();  // this will poinnt to the next of the last element
// ita = ita-1; 
// cout<<*(ita)<<endl;

// vector<int> v = {10, 20, 30, 40, 50};

// vector<int>::reverse_iterator itb = v.rend();  // it will reverse and point to th end
// cout<<*(itb)<<endl;
// vector<int>::reverse_iterator itc = v.rbegin(); // it will reverse and point to the
// cout<<*(itc)<<endl;


// cout<<v.back()<<endl;  // print last element

//     vector<int>::reverse_iterator itc = v.rbegin(); // Use reverse_iterator
//     cout << *itc << std::endl; // Prints 50 (last element)


// for(vector<int>::iterator i = v.begin();i!=v.end();i++)
// {
//     cout<<*(i)<<endl;
// }

// for(auto i = v.begin();i!=v.end();i++)  // auto will define the datatype automatically according to the data
// {
//     cout<<*(i)<<endl;
// }

// for(auto i : v)
// {
//      cout<<i<<endl;
// }
// cout<<endl;
// v.erase(v.begin());
// v.erase(v.begin(),v.begin()+2);
// v.insert(v.begin(),100);
// v.insert(v.begin(),5,100);
// for(auto i : v)
// {
//      cout<<i<<endl;
// }

// vector<int> v = {10, 20, 30, 40, 50};

// vector<int> copy(5,69);
// // v.insert(v.begin(),copy.begin(),copy.end());
// // for(auto i :v)
// // {
// //      cout<<i<<endl;
// // }
// // cout<<endl;

// cout<<v.size()<<endl;
// v.pop_back();  // pop last ele
// v.swap(copy);  // swap the vectors
// v.clear();
// v.empty(); // true or false



// list
// list<int> ls;
// ls.push_back(1);
// ls.emplace_back(2);

// ls.push_front(0);
// ls.emplace_front(99);

// rest of the functions are same as vector
// begin, end, rbegin, rend, clear, insert, size, swap 


// Deque
// deque<int> q;
// q.push_back(1);
// q.emplace_back(2);
// q.push_front(0);
// q.emplace_front(99);
// q.pop_back();
// q.pop_front();


// rest of the functions are same as vector
// begin, end, rbegin, rend, clear, insert, size, swap 

// Stack FILO

// stack<int> s;
// s.push(1);
// s.push(2);
// s.push(3);
// s.push(4);
// s.push(5);
// s.emplace(100);
// cout<<s.size()<<endl;
// cout<<s.top()<<endl;
// s.pop();
// cout<<s.top()<<endl;
// cout<<s.size()<<endl;
// cout<<s.empty()<<endl;

// stack<int> copy;
// cout<<s.empty()<<endl;
// cout<<copy.size()<<endl;
// s.swap(copy);
// cout<<copy.size()<<endl;

// // Queue FIFO

// queue<int> que;
// que.push(1);
// que.push(2);
// que.push(3);
// que.push(4);
// que.push(5);
// que.emplace(50);

// que.back() += 50;
// cout<<que.back()<<endl;
// cout<<que.front()<<endl;
// que.pop();
// cout<<que.front()<<endl;

// priprity queue (max heap)  priority is to greater element

// priority_queue<int> pq;
// pq.push(23);
// pq.push(43);
// pq.push(22);
// pq.push(1);
// pq.push(12);
// pq.push(5);
// pq.emplace(34);
 
// cout<<pq.top()<<endl;
// pq.pop();  // priority first pop
// cout<<pq.top()<<endl;


// // priprity queue (minimum heap)  priority is to smaller element

// priority_queue<int, vector<int>, greater<int>> mq;
// mq.push(23);
// mq.push(43);
// mq.push(22);
// mq.push(1);
// mq.push(12);
// mq.push(5);
// mq.emplace(34);
 
// cout<<mq.top()<<endl;
// mq.pop();  // priority first pop
// cout<<mq.top()<<endl;



// set
// set<int> st;
// st.insert(23);
// st.insert(43);
// st.insert(43);
// st.insert(43); // set store only unique element
// st.insert(22);
// st.insert(1);
// st.insert(12);
// st.insert(5);
// st.emplace(34);

// auto it = st.find(12);   //  it returns the iterator it means the address
// auto it1 = st.find(100);   //  it returns teh end is the element is not in the set
// st.erase(it,it1);   // it-it1 delete the element till it1 address but it1 address element not delete
// st.erase(1);
// int cnt = st.count(43);
// cout<<cnt<<endl;

// auto it = st.lower_bound(12);   
// auto it1 = st.upper_bound(100);

// Multi set

// multiset<int> ms;
// ms.insert(23);
// ms.insert(43);
// ms.insert(43);
// ms.insert(43); // set store it sorted as like as set mut it stores the multimule occurance
// ms.insert(22);
// ms.insert(1);
// ms.insert(1);
// ms.insert(1);
// ms.emplace(34);

// // ms.erase(43); //but it will delete the all occurance of that elemeent 
// // int cnt = ms.count(1); // count the 1 in multiset
// // ms.erase(ms.find(43));  // it will erase the first occurance of the 43 as the address of that element goes to it by find()
// ms.erase(ms.find(43),ms.find(43)+2);  // strt, end

// unordered set 
// unordered_set<int> ust; // it adds only unique and not in sorted form all is in unordered form

// Map  stored unique key with sorted order

// map<int,int> mp;  //  key, value     (key should be unique)
// map<int,pair<int,int>> mp1;
// map<pair<int,int>,int> mp2;

// mp[1] = 100; // key =1, value = 100
// mp.emplace(2,200);
// mp.insert({3,300});

// for(auto it:mp)
// {
//     cout<<it.first<<" "<<it.second<<endl;
// }

// cout<<mp[1]<<endl;
// cout<<mp[4]<<endl;

// auto it = mp.find(2);

// auto it = mp.lower_bound(2);
// auto it = mp.upper_bound(2);

// cout<<it->first;

// return 0;

// Multimap  // here we can store the duplicate keys here
// multimap<int,int> mlp;

// unorderedmap // unique keys but  

// unordered_map<int,int> unmp;




// Algo

// sort


int a[3] = {12,232,2};
int n = sizeof(a)/sizeof(a[0]);
// sort(a,a+n);

// vector<int> v = {1,43,454,2,323};
// sort(v.begin(),v.end());

// sort(a+1,a+2);
// sort(a,a+n,greater<int>);

// pair<int, int> a[] = {{1, 2}, {2, 43}, {3, 3},{4,1}};
// int n = sizeof(a) / sizeof(a[0]);
// // comp is an boolean comparator    // line no 15

// sort(a, a + n, comp);  // first according by second ele is same the sort with first ele in pair

// for (auto p : a) {
//     cout << "{" << p.first << ", " << p.second << "} ";
// }

// return 0;



// int num = 7;
// int cnt = __builtin_popcount(num);   // it will return the no. of one in the form of binary and in the set of three
// cout<<cnt<<endl;

// long long n = 39476838276862;
// int count = __builtin_popcountll(n);
// cout<<count<<endl;


// string s = "743926";
// sort(s.begin(),s.end());

// do{
//     cout<<s<<endl;
// }while(next_permutation(s.begin(),s.end()));  // permutation means all the possible combinations

// max element
// int maxi = *max_element(a,a+n);
// cout<<maxi<<endl;


}