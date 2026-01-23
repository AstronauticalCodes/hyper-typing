// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>
#include<set>

using namespace std;

int main()
{
    set<int> hello;
    hello.insert(2);
    hello.insert(1);
    hello.insert(1);
    for (const int&p : hello) {
        cout << p << endl;
    }
    return 0;
}
