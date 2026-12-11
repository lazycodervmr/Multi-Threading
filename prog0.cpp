#include <iostream>
#include <thread>
#include <chrono>

typedef unsigned long long ull;
using namespace std;
using namespace std::chrono;
ull oddSum(ull start, ull end){
   ull res = 0;
   while(start < end){
	if(start%2 == 0){
  	    start++;
        } 
   res += start;
   start +=2;
   }
   return res;
}

ull evenSum(ull start, ull end){
   ull res = 0;
   while(start < end){
        if(start%2 == 1){
            start++;
        }
   res += start;
   start +=2;
   }
   return res;
}


int main() {
   ull start  = 0;
   ull end = 190000;
   auto startTime = high_resolution_clock::now();
   ull osum = oddSum(start,end);
   ull esum = evenSum(start,end);
   auto endTime = high_resolution_clock::now();
   auto duration =  duration_cast<milliseconds>(endTime - startTime);
   cout << "Odd Sum is : " << osum << endl;
   cout << "Even Sum is : " << esum << endl;
   cout << "Total time taken is : " << duration.count() << " ms" << endl;
    return 0;
}
