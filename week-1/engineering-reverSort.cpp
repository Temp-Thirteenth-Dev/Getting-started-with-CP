// engineering-reverSort.cpp
// Code Jam 2021 - Qualification Round

#include<iostream>
#include <iterator>
#include<vector>
#include<algorithm>
// #include<print>
using namespace std;

#define vi vector<int>

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& vec) {
    os << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        os << vec[i] << (i + 1 < vec.size() ? ", " : "");
    }
    os << "]";
    return os;
}

int cost(vi arr){
	int cost=0;

    for (int i = 0; i < arr.size(); i++)
    {
        /* code */
        auto min_it = min_element(arr.begin()+i,arr.end());
        cost=cost+distance(arr.begin()+i, min_it+1);
        reverse(arr.begin()+i , min_it+1);

    }
    return  cost;    
}

vi solve(int n,int c){
	if (n==1)
	{	vi prev = {1};
		return prev;
	}
	int x = min(c-n+1,n);
	vi prev = solve(n-1, c-x);
	for (int& num: prev) {
		num++;
	}
	prev.insert(prev.begin()+x-1,1);
	reverse(prev.begin(), prev.begin()+x-1);

	cout << "n=" << n << " c=" << c  << " x=" << x<< " " << prev << endl;

	return prev;
}

int main(int argc, char const *argv[])
{
	int c,n;
	if(argc==3){
		// just for testing fast with smalll values! temporary!
		// n = *argv[1] - '0';
		// c = *argv[2] - '0';
	    char *endptr1, *endptr2;
	    n = strtol(argv[1], &endptr1, 10); // Base 10
	    c = strtol(argv[2], &endptr2, 10);

	    // Check if the entire string was a valid number
	    if (*endptr1 != '\0' || *endptr2 != '\0') {
	        printf("Error: Please enter valid integers.\n");
	        return 1;
	    }

	}
	else 
	{
		cin >> n;
		cin >> c;
	}

	if (c < n-1 || c > ((n*(n+1))/2) -1)
	{
		cout << "n=" << n << " c=" << c << " Limit :" <<  ((n*(n+1))/2) -1 << endl; 
		cout << "IMPOSSIBLE" << endl;
		return 0;
		/* code */
	}

	vi arr = solve(n, c);

	for (int& num : arr) {
		cout << num << " ";
	}
	// cout << arr;
	cout << endl;
	cout << "cost for the resultant array: " << cost(arr) << endl;


	return 0;
}
