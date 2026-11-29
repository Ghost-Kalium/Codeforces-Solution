#include<iostream>
#include<cstring>
using namespace std;
int main(){
    string word;
    int n, len;
    cin>>n;
 
    while(n--)
       {
           cin>>word;
           len = word.length();
           if (len <= 10) {
            cout << word <<endl;
           } else {
            cout << word[0] << len - 2 << word[len - 1] <<endl;
           }
       }
return 0;
}
