//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class StaticTest {
//private:
//	static int static_a;
//	int b;
//
//public:
//	StaticTest();
//	static void setA(int _a);
//	void print();
//};
//
//int StaticTest::static_a = 10;
//StaticTest::StaticTest() {
//	b = 20;
//	static_a = 100;		// 일반 함수에서는 static 멤버 변수에 변경이 가능
//}
//
//void StaticTest::setA(int _a) { // static 함수는 static 멤버 변수에사용 가능만
//	static_a = _a;
//}
//
//void StaticTest::print() {
//	cout << "a : " << static_a << "b : " << b << endl;
//}
//
//int main() {
//	StaticTest s1, s2;
//	s1.print();
//	s2.print();
//
//	s1.setA(30);
//	s1.print();
//	s2.print();
//
//	return 0;
//}