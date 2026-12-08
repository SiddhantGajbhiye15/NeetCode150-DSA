#include <stdio.h>
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{

  int arr[] = {2, 7, 11, 15, 2};
  int target = 9;
  int n = sizeof(arr) / sizeof(int);

  unordered_map<int, int> map;

  for (int i = 0; i < n; i++)
  {
    int req = target - arr[i];
    if (map.find(req) != map.end())
    {
      cout << "Indices: " << map[req] << " " << i << endl;
      return 0;
    }
    map[arr[i]] = i;
  }
  return 0;
}
