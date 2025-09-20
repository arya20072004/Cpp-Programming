#include<iostream>
#include<vector>
using namespace std;
template<typename T>
void bubbleSort(vector<T> &arr)
{
    int n = arr.size();
    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}
template<typename T>
void selectionSort(vector<T> &arr)
{
    int n = arr.size();
    for(int i=0; i<n-1; i++)
    {
        int minpos = i;
        for(int j=i+1; j<n; j++)
        {
            if(arr[j]<arr[minpos])
            {
                minpos = j;
            }
        }
        if(minpos != i)
        {
            swap(arr[i], arr[minpos]);
        }
    }
}
template<typename T>
void insertionSort(vector<T> &arr)
{
    int n = arr.size();
    for(int i=1; i<n; i++)
    {
        T key = arr[i];
        int j = i-1;
        while (j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}
int main()
{
    vector<int> arr1 = {64, 34, 12, 32, 24, 11, 36};
    cout<<"Original Array1: ";
    for(auto i : arr1)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    bubbleSort(arr1);
    cout<<"Sorted Array1: ";
    for(auto i : arr1)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    vector<int> arr2 = {55, 39, 12, 28, 24, 11, 54};
    cout<<"Original Array2: ";
    for(auto i : arr2)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    selectionSort(arr2);
    cout<<"Sorted Array2: ";
    for(auto i : arr2)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    insertionSort(arr2);
    cout<<"Sorted Array3: ";
    for(auto i : arr2)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}