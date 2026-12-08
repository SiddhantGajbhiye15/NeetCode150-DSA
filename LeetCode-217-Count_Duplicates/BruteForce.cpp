#include <stdio.h>
#include <iostream>
using namespace std;

bool countDuplicates(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      if (arr[i] == arr[j])
      {
        return true;
      }
    }
  }
  return false;
}

int main()
{

  int arr[] = {4, 2, 3, 9, 6, 7};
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
