//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Cinterface {		// 추상 클래스(순수 가상 함수를 가지는 있는 클래스)
//public:
//	Cinterface() {
//		cout << "Cinterface constructor called." << endl;
//	}
//	virtual void detData() const = 0;	// 순수 가상함수 (pure virtual function)
//};
//
//class CinSub : public Cinterface {
//public:
//	CinSub() : Cinterface() {
//		cout << "CinSub constructor called." << endl;
//	}
//	void detData() const override{		// 순수 가상 함수 재정의 (오버라이드)
//		cout << "pure virtual function() implemented." << endl;
//	}
//};
//
//int main() {
//	//Cinterface obj;	// 추상클래스는 객체를 생성할 수 없다.
//	CinSub obj;			// 추상클래스를 상속받은 파생 클래스는 객체를 생성할 수 있다.
//	obj.detData();		// 순수 가상 함수 호출
//
//
//	return 0;
//}