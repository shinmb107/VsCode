//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class Base {
//private:
//	int num1;
//protected:
//	int num2;
//public:
//	int num3;
//	Base() : num1(1), num2(2), num3(3) {}
//};
//
//
//// public -> num2, 3 만 접근 가능
//// private -> num2, 3 만 접근 가능
//// protected -> num1(private)만 접근 가능
//class Dervied : public Base {
//	void Print() {
//		cout << num3 << endl;
//	}
//};
//
//int main() {
//	Dervied drv;
//	drv.Print();
//
//	return 0;
//}