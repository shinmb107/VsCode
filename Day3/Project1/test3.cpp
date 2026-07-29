//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//using namespace std;
//
//class SoSimple {
//private:
//	int num1;
//	int num2;
//
//public:
//	SoSimple(int n1, int n2) : num1(n1), num2(n2) {}
//	SoSimple(SoSimple& copy) : num1(copy.num1), num2(copy.num2) {
//		cout << "복사 생성자 호출" << endl;
//	}
//
//	void ShowSimpleData() const {
//		cout << "num1 : " << num1 << endl;
//		cout << "num2 : " << num2 << endl;
//	}
//};
//
//int main() {
//	SoSimple sim1(15, 30);
//	cout << "생성 및 초기화 직전" << std::endl;
//
//	SoSimple sim2 = sim1;	// 복사 생성자 호출
//	cout << "생성 및 초기화 직후" << std::endl;
//	sim2.ShowSimpleData();
//
//	return 0;
//}