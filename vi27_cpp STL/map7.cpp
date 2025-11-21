#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main()
{
  /*
      // Map:   unique key & data in sorted (ascending) order as per alphabets
      
      tc - insert, erase, count - o(log n)

      map<string,int> m;
      m[key]=value;


      1. Insert,emplae
      2. count
      3. erase
      4. find  // return iterator of found
      5. size,empty,erase


      //other maps
        1. multi map  
             multimap<string,int> m;    //not use []     & multiple time print that you can insert
               m.emplace("tv",100); or insert use 

        2. unordered map : it includes unorder_map library
               unordered_map<string,int> m;
          //tc : insert,erase,count - o(1)     rare cases - o(n)
  */
 map<string,int> m;
 m["tv"] = 100;
 m["laptop"] = 100;
 m["headphone"] = 500;
 m["tablests"] = 120;
 m["watch"] = 50;

 m.insert({"camera",25});
 //m.emplace("camera",25);

 //m.erase("tv");   //delete tv

 for(auto p: m)
 {
  cout<<p.first<<" "<<p.second<<endl;
 }

 cout<<"count = "<<m.count("laptop")<<endl; //return key no 

if(m.find("camera")!=m.end()) {
  cout<<"found"<<endl;
}
else{
  cout<<"not found"<<endl;
}


//multimap
multimap<string,int> m1;
m1.emplace("tv",100);
m1.emplace("tv",100);
m1.emplace("tv",100);
m1.emplace("tv",100);

//m1.erase("tv"); //comple map delete
m1.erase(m1.find("tv"));   //one instant delete
 
cout<<"multimap"<<endl;
 for(auto p: m1)
 {
  cout<<p.first<<" "<<p.second<<endl;
 }


 //unordered_map
 unordered_map<string,int> m2;    //not all values are same insert but not all values are in order
 m2.emplace("laptop",1000);
 m2.emplace("watch",100);
 m2.emplace("tv",200);

 cout<<"unorderes map"<<endl;
 for(auto p: m2)
 {
  cout<<p.first<<" "<<p.second<<endl;  //all values are randomly print
 }
  return 0;
}