//// 상수 멤버 변수와 참조 멤버 변수는 반드시 멤버 이니셜라이저에서 초기화해야 합니다.
//#include <iostream>
//using namespace std;
//
//class Test {
//private:
//	const int num;			// 상수 멤버 변수 초기화, 생성자에서 초기화 필요
//	int& ref;				// 참조 멤버 변수 초기화, 생성자에서 초기화 필요
//	
//public:
//	Test(int n, int& r) : num(n), ref(r) {
//	}
//
//	void print() const {
//		cout << "num : " << num << endl;
//		cout << "ref : " << ref << endl;
//	}
//
//};
//
//int main() {
//	int value = 42;
//	Test t(10, value);
//	t.print();
//
//	return 0;
//}