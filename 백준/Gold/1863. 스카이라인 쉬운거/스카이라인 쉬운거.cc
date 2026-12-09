#include <iostream>
#include <stack>


using namespace std;
int main()
{
    int n=0;
    cin >> n;
    stack<int> s;
    int b=0;
    for(int i=0;i<=n;i++)
    {
        int x,y;
        if (i!=n) cin >> x >> y;
        else y = 0;
        while(s.empty()==0 && s.top()>=y)
        { 
            if(s.top()!=y) b++;
            s.pop();
        }
        s.push(y);
    }
    cout<< b;
    return 0;
}