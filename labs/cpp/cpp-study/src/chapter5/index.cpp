#include "IKnowTempObj.h"
#include <cstring>
#include <iostream>
using namespace std;

class SoSimple {
private:
  int num1;
  int num2;

public:
  SoSimple(int n1, int n2) : num1(n1), num2(n2) {}
  SoSimple(const SoSimple &copy) : num1(copy.num1), num2(copy.num2) {
    cout << "Called SoSimple(SoSimple &copy)" << endl;
  }
  SoSimple &AddNum(int n) {
    num1 += n;
    return *this;
  }
  void showSimpleDate() {
    cout << num1 << endl;
    cout << num2 << endl;
  }
};

// ob 가 초기화가 된다. ob 객체의 복사 생성자가 호출되면서 obj 객체가 인자로 전
// return 되는 ob 는 임시객체이며, 이 객체의 복사 생성자가 실행된다.
// 실행이 끝나면 지역객체 ob 는 사라지고 임시객체가 반환된다.
SoSimple SimpleFuncObj(SoSimple ob) {
  cout << "return 이전" << endl;
  return ob;
}

class Person {
private:
  char *name;
  int age;

public:
  Person(char *myname, int myage) {
    int len = strlen(myname) + 1;
    name = new char[len];
    strcpy(name, myname);
    age = myage;
  }
  // 깊은 복사를 위한 복사 생성자의 직접 정의
  Person(const Person &copy) : age(copy.age) {
    int len = strlen(copy.name) + 1;
    // 새롭게 메모리 주소를 생성
    name = new char[len];
    // 이후 해당 메모리 (새로운 주소)에 char 저장 -> 복사 생성자로 생성되어도
    // 주소가 얕은 복사되지 않음
    strcpy(name, copy.name);
  }
  void showProfile() {
    cout << "이름 : " << name << endl;
    cout << "나이 : " << age << endl;
  }
  ~Person() {
    delete[] name;
    cout << "call destructure" << endl;
  }
};

int main(void) {
  SoSimple obj(15, 30);
  SimpleFuncObj(obj).AddNum(30).showSimpleDate(); // 45 30
  obj.showSimpleDate();                           // 15 30

  Temparary(100);
  cout << "********** after make!" << endl << endl;

  Temparary(200).ShowTempInfo();
  cout << "********** after make!" << endl << endl;

  const Temparary &ref = Temparary(300);
  cout << "********** end of main!" << endl << endl;

  // Person man1("wonik", 26);
  // Person man2 = man1;
  // man2.showProfile();
  // man1.showProfile();

  return 0;
}
