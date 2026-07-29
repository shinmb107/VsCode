//#include <iostream>
//using namespace std;
//
//class Person {
//	string name;
//	int age;
//
//public:
//	Person(const string n, int a) : name(n), age(a) {	// (생성자 오버로딩) : -> 멤버 이니셜라이저를 사용하여 멤버 변수 초기화
//		
//		//name = n;	// name 멤버 변수 초기화
//		//age = a;	// age 멤버 변수 초기화
//
//		cout << "생성자 호출" << endl;
//	}
//
//	void print() const {
//		cout << "이름 : " << name << endl;
//		cout << "나이 : " << age << endl;
//	}
//};
//
//int main() {
//	Person p1("홍길동", 100);
//	p1.print();
//
//	return 0;
//}