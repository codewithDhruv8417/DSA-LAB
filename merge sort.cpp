#include<iostream>
using namespace std;
void mergesort(int arr[],int low,int high)
{
    if(low >= high)
    {
        return;
    }
    int mid = (low + high) / 2;
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);
    int i = low;
    int j = mid+1;
    int b[100];
    int k = low;
    while(i <= mid && j <= high)
    {
        if(arr[i] >= arr[j])
        {
            b[k] = arr[j];
            j++;
        }
        else{
            b[k] = arr[i];
            i++;
        }
        k++;    
    }
    while(i<=mid)
    {
        b[k] = arr[i];
        i++;
        k++;
    }
    while(j <= high)
    {
        b[k] = arr[j];
        j++;
        k++;
    }
    for ( int x = low ; x <= high ; x++)
    
        arr[x] = b[x];

    
}
int main ()
{
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n ; i++)
    {
        cin>>arr[i];
    }
    
    mergesort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;


}