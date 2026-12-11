#include<iostream>
#include<chrono>
#include<thread>
#include <mutex>

using namespace std;
using namespace std::chrono;
int amount = 0;
mutex m;
//void haveANap(int seconds){ sleep(seconds);}

void creditMoney(int money, int tid){
    m.lock();
    amount = money + amount;
    cout << "Added money : " << money << " Total : " << amount << " By Thread - " << tid << endl;
    m.unlock();
}

void debitMoney(int money, int tid){
	m.lock();
        amount = amount - money;
	cout << "debited money : " << money << " Total : " << amount << " By Thread - " << tid << endl;
	m.unlock();
}

int main(){
   thread t1(creditMoney, 1000,1);
   thread t2(debitMoney, 200,2);


   t1.join();
   t2.join();


    return 1;
}
