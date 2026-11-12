#include <iostream>
#include <stack>
#include <algorithm>
#include <string>
#include <cctype>

using namespace std;

bool check(string s)
{
    for(int i=0;i<s.size();i++)
    {
        if(!isdigit(s[i]) && s[i] != '+' && s[i] != '-' && s[i] != ' ') return false;
    }
    return true;
}

int tinh(string s)
{
   int i=0;
   stack<int>x;
   while(i<s.size())
   {
       if(isdigit(s[i]))
       {
           int num=0;
           while(i<s.size() && isdigit(s[i]))
           {
               num = num*10 + (s[i] - '0');
               i++;
           }
           x.push(num);
       }
       else if(s[i] =='+' || s[i]=='-')
       {
           char op=s[i];
           i++;
           while(i<s.size() && s[i] == ' ') i++;
           int b=0;
           while(i<s.size() && isdigit(s[i]))
           {
               b=b*10 + (s[i] - '0');
               i++;
           }
           int a=x.top();
           x.pop();
           if(op == '+')
           {
               x.push(a+b);
           }
           else x.push(a-b);
       }
       else i++;
   }
   return x.top();
}

int main()
{
    string s;
    getline(cin,s);
    if(check(s)) cout<<tinh(s);
    else cout<<"error";

}
