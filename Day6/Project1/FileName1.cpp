//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Base {
//public:
//	virtual void func1() {
//		cout << "Base::func1()" << endl;
//	}
//	virtual void func2() {
//		cout << "Base::func2()" << endl;
//	}
//	void func3() {
//		cout << "Base::func3()" << endl;
//	}
//};
//
//class Derived : public Base {
//private:
//
//public:
//	void func1() {
//		cout << "Derived::func1()" << endl;
//	}
//	void func3() {
//		cout << "Derived::func3()" << endl;
//	}
//	void func4() {
//		cout << "Derived::func4()" << endl;
//	}
//};
//
//
//int main() {
//	Base b;		// 부모 객체
//	Derived d;	// 자식 객체
//	Base* pb = new Derived();	// 부모가 자식을 가르킨다.
//
//	pb->func1();
//	pb->func2();
//	pb->func3();
//
//	cout << endl;
//
//	Derived* pd = new Derived();
//	pd->func1();
//	pd->func2();
//	pd->func3();
//	pd->func4();
//	return 0;
//}