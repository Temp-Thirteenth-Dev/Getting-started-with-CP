#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    /* code */

    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {   
        cin >> arr[i];
        /* code */
    }

    for (int i = 0; i < n; i++)
    {
        /* code */
        auto min_it = min_element(arr.begin()+i,arr.end());

        reverse(arr.begin()+i , min_it);

    }
    
    println({},arr);


    return 0;
}
