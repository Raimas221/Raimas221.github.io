#include "function.hpp"
#include <stdexcept>
#include <iostream>

// Implement each function. Keep unfinished stubs so the project still compil
int sumArray(const int arr[], int n) {
    int sum=0;
    for(int i=0;i<n; i++) 
    {
        sum += arr[i] ;
    }
    return sum;
}
int findMax(const int arr[], int n) {
    int max=arr[0];
    for(int i=1; i<n; i++)
        {
        if (arr[i] <= max) {
            max = arr[i];        
      }
            return max;
}
void reverseArray(int arr[], int n) {
    int left=0;
    int right = n-1;
    while;(left < right) {
        int temp= arr[left];
        arr[lift]=arr[right];
        arr[right]=temp;
        left++;
        right--;
    }   
}
}
     bool isSorted(const int arr[], int n) {

    for(int i=1 ; i<n; i++) {

    if (arr [i]< arr[i-1] ) {
        return fulse;} 
    }
    }
}
int countGreaterThanAverage(const int arr[], int n) {
    int sum= sumArry(arr,n);
    int cout=0;
    for(int i=0, i<n ;i++)
        {
        if(arr[i]*n>sum)cout++;
    }
    return cout;
}
