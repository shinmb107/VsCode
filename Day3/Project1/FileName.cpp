//#include <iostream>
//using namespace std;
//
//class SimpleClass { // class 생성
//	int num1;       // num1 멤버 변수
//	int num2;		// num2 멤버 변수
// 
//public:				// public 접근 지정자
//	SimpleClass() {	// 기본 생성자
//		num1 = 0;   // num1 초기화
//		num2 = 0;	// num2 초기화
//	}
//
//	SimpleClass(int n) {	// 매개변수가 하나인 생성자
//		num1 = n;			// num1 초기화
//		num2 = 0;			// num2 초기화
//	}
//
//	//SimpleClass(int n1, int n2) {	// 매개변수가 두 개인 생성자
//	//	num1 = n1;					// num1 초기화
//	//	num2 = n2;					// num2 초기화
//	//}
//
//	//SimpleClass(int n1 = 0, int n2 = 0) { // 디폴트 매개변수를 사용한 생성자(초기화를 정의에 작성)
//	//										// 바로 위 코드와 동일한 변수 개수
//	//	num1 = n1;
//	//	num2 = n2;
//	//}
//
//	SimpleClass(int n1 = 10, int n2 = 20) { // 디폴트 매개변수를 사용한 생성자
//		num1 = n1;
//		num2 = n2;
//	}
//
//	void ShowData() {
//		cout << "num1 : " << num1 << ", num2 : " << num2 << endl;
//	}
//};
//
//int main() {
//	SimpleClass sc1;
//	sc1.ShowData();
//	SimpleClass sc2(100);
//	sc2.ShowData();
//	SimpleClass sc3(100, 200);
//	sc3.ShowData();
//	SimpleClass sc4();
//	sc4.ShowData();
//	return 0;
//}