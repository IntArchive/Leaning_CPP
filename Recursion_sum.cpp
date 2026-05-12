#include<bits/stdc++.h>

using namespace std;
int A[5] = {1,2,3,4,5};
vector<int> B  = {1,2,3,4,5} ;
int sum(int i= 0){
    if (i == B.size() - 1){

        return B.back();
    }else{
        return B[i] + sum(i+1);
    }
}

int main(){
    for (std::vector<int>::iterator it = B.begin(); it != B.end(); ++it)
        std::cout << ' ' << *it;
    std::cout << '\n';

    int s = sum(0);
    std::cout << "The sum of B is " << s;
    std::cout << endl;


    return 0;
}