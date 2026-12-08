#include <stdio.h>
#include <iostream>
#include <algorithm>
using namespace std;

bool countDuplicates(int arr[], int n)
{
  sort(arr, arr + n);
  for (int i = 0; i < n - 1; i++)
  {
    if (arr[i] == arr[i + 1])
    {
      return true;
    }
  }
  return false;
}

int main()
{

  int arr[] = {4, 2, 3, 9, 2, 6, 7};
  int n = sizeof(arr) / sizeof(int);

  bool result = countDuplicates(arr, n);
  if (result == true)
  {
    cout << "The Array have Duplicates.";
  }
  else
  {
    cout << "The Array don't have any  Duplicates.";
  }
  return 0;
}
