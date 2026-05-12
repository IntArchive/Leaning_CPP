#include<bits/stdc++.h>

using namespace std;
vector<pair<int,int>> my_vector;
int A[200005];
queue<long long> my_queue;
int n;


int main(){
  ios_base::sync_with_stdio(false);

  cin >> n;
  for (int i = 0; i < n; i++){
    int a, b;
    cin >> a >> b;
    pair<int,int> new_element (a, b);
    my_vector.emplace(my_vector.end(),new_element);
    A[i] = b - a;
  }
  
  for (vector<pair<int,int>>::iterator i = my_vector.begin(); i != my_vector.end(); ++i){
    for (vector<pair<int,int>>::iterator j = my_vector.begin(); j != my_vector.end(); ++j){
      if (j != i){
        pair<int,int> d = *j;
        cout << d.first << " " << d.second << endl;
      }

    }
  }
  return 0;
}
