#include <cstring>
#include <iostream>
using namespace std;

class Account {
private:
  int accId;     // 계좌 번호
  int balance;   // 잔액
  char *cusName; // 고객이름

public:
  Account(int ID, int money, char *name) : accId(ID), balance(money) {
    int len = strlen(name) + 1;
    cusName = new char[len];
    strcpy(cusName, name);
  }

  Account(const Account &ref) : accId(ref.accId), balance(ref.balance) {
    int len = strlen(ref.cusName) + 1;
    cusName = new char[len];
    strcpy(cusName, ref.cusName);
  }

  ~Account() { delete[] cusName; }

  int GetAccId() { return accId; }

  void Deposit(int money) { balance += money; }

  int withdraw(int money) {
    if (balance < money)
      return 0;

    balance -= money;
    return money;
  }

  void ShowAccInfo() {
    cout << "계좌ID: " << accId << endl;
    cout << "이 름: " << cusName << endl;
    cout << "잔 액: " << balance << endl;
  }
};
