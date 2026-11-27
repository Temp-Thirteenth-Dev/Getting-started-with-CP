#include<iostream>
#include<vector>
#include<algorithm>
// #include<print>
using namespace std;

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& vec) {
    os << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        os << vec[i] << (i + 1 < vec.size() ? ", " : "");
    }
    os << "]";
    return os;
}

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

    int cost=0;

    for (int i = 0; i < n; i++)
    {
        /* code */
        auto min_it = min_element(arr.begin()+i,arr.end());
        cost=cost+distance(arr.begin()+i, min_it+1);
        reverse(arr.begin()+i , min_it+1);

    }
    
    // println("{}",arr);

    cout << arr <<endl;
    cout << cost;
    
        


    return 0;
}


