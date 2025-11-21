#include<iostream>
using namespace std;

class Solution {
public:

  bool isFreqSame(int freq1[],int freq2[]) {    //o(1)
    for(int i=0;i<26;i++) {
        if(freq1[i] != freq2[i]) {
            return false;
        }
    }
    return true;
  }

    bool checkInclusion(string s1, string s2) {
        int freq[26] = {0};
        for(int i=0;i<s1.length();i++) {
            int idx=s1[i]-'a';   //a -> 0  b -> 1
            freq[idx]++;
        }

        int windowSize = s1.length();
        for(int i=0;i<s2.length();i++) {
            int windIdx=0,idx=i;
            int windFreq[26]={0};

            while(windIdx<windowSize && idx < s2.length()) {
                  windFreq[s2[idx]-'a']++;
                  windIdx++; idx++;
            }
            if(isFreqSame(freq,windFreq)) {
                return true;
            }
        }
        return false;
    }
};

int main()
{
  string s1="ab";
  string s2="eidbaooo";
 Solution s;
 cout<<"permutation : "<<s.checkInclusion(s1,s2);

  return 0;
}