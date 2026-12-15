
#include <iostream>
#include <vector>

using namespace std;

int searchKeyInSortedArray (vector<int> &a, int key)
{
    int n = a.size();
 
    bool asc = false;

    if (n == 0)
        return -1;

    if (a[0] <= a[n-1])
        asc = true;
	
    int left = 0;
    int right = n-1;

    while(left <= right)
    {
        int mid = left+ (right-left)/2;
   
        if(key == a[mid])
            return mid; //found
   
        if (asc)
        {
            if (key < a[mid])
                right = mid-1 ;
            else
                left  = mid+1;  
        } 
        else
        {
            if (key < a[mid])
	            left  = mid+1;  
            else
                right = mid-1 ;
        }      
    }
 return -1 ;
}

int main()
{
    vector<int> a{4, 6, 10};
    cout << searchKeyInSortedArray (a, 10) << '\n';
    return 0;
}