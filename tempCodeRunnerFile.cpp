#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    int n = 5;
    for (int i = 1; i <= 10; ++i)
        cout<<n<<'*'<<setw(2)<<i<<'='<<char(32)<<n*i<<endl;
    return 0;
}