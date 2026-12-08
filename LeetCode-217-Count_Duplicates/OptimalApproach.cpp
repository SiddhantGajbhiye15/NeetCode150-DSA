#include <stdio.h>
#include <iostream>
#include <unordered_set>
using namespace std;

bool countDuplicates(int arr[], int n)
{
  unordered_set<int> set;

  for (int i = 0; i < n; i++)
  {
    if (set.find(arr[i]) != set.end())
    {
      return true;
    }
    set.insert(arr[i]);
  }
  return false;
}

int main()
{

  int arr[] = {4, 2, 3, 2, 9, 6, 7};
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
