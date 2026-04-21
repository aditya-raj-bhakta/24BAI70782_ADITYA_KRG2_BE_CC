#include <iostream>
using namespace std;
//need memorization in recursive call as it wil be a type of dfs 
//need optimization 
int power(int a, int b){
  if (b==1){
    return a;
  }  
  int temp=power(a,b/2);
  if(b%2==1){
    
    //return a*power(a,b/2)*power(a,b/2); //if b is an integer else (b-1)/2
    //this will calculate power 2 times  so store in temporary variable and calculate it once
    return a*temp*temp;
    //if it asks for mode of this exponentiation  then add mode 
    //return (a*temp*temp)%m  mode with 2


}
  else{
    //return power(a,b/2)*power(a,b/2);
    return temp*temp;
  }

}