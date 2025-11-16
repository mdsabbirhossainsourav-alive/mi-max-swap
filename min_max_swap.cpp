#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    cout << min(a,b) << endl;
    cout << max(a,b) << endl;
    int tmp = a;
    a = b;
    b = tmp;
    cout << a << " " << b << endl;
    return 0;
}